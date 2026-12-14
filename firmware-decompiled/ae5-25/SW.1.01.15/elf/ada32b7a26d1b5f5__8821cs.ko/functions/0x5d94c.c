// 功能：实现 process_p2p_ps_ie：解析输入并执行相应处理流程；调用 rtw_get_p2p_ie、rtw_get_p2p_attr_content、_rtw_memcpy、p2p_ps_wk_cmd，操作全局量 LAB_0005da28、LAB_0005db2c，根据条件分支处理，包含循环遍历。
// 名称：process_p2p_ps_ie
// 地址：0x5d94c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void process_p2p_ps_ie(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uVar4;
  bool bVar5;
  uint local_30;
  int local_2c [2];

  local_2c[0] = 0;
  local_30 = 0;
  bVar5 = *(int *)(param_1 + 0x43e4) == 0;
  if ((bVar5 || 0xb < param_3) && (!bVar5 && param_3 != 0xc)) {
    iVar2 = rtw_get_p2p_ie(param_2 + 0xc,param_3 - 0xc,0,local_2c);
    if (iVar2 != 0) {
      do {
        pcVar3 = (char *)rtw_get_p2p_attr_content(iVar2,local_2c[0],0xc,0,&local_30);
        if (pcVar3 != (char *)0x0) {
          if ((*(int *)(param_1 + 0x450c) != 0) && (*(char *)(param_1 + 0x4514) == *pcVar3)) {
            return;
          }
          *(char *)(param_1 + 0x4514) = *pcVar3;
          cVar1 = -(pcVar3[1] >> 7);
          *(char *)(param_1 + 0x4516) = cVar1;
          if (cVar1 == '\0') {
            *(undefined1 *)(param_1 + 0x4515) = 0;
            if (local_30 < 3) {
              *(undefined1 *)(param_1 + 0x4517) = 0;
              goto LAB_0005da28;
            }
          }
          else {
            *(byte *)(param_1 + 0x4515) = pcVar3[1] & 0x7f;
            if (local_30 < 3) {
              *(undefined1 *)(param_1 + 0x4517) = 0;
              goto LAB_0005db2c;
            }
          }
          if ((local_30 - 2) % 0xd == 0) {
            *(char *)(param_1 + 0x4518) = pcVar3[2];
            _rtw_memcpy(param_1 + 0x451c,pcVar3 + 3,4);
            _rtw_memcpy(param_1 + 0x4524,pcVar3 + 7,4);
            _rtw_memcpy(param_1 + 0x452c,pcVar3 + 0xb,4);
            if (local_30 < 0x10) {
              uVar4 = 1;
            }
            else {
              *(char *)(param_1 + 0x4519) = pcVar3[0xf];
              _rtw_memcpy(param_1 + 0x4520,pcVar3 + 0x10,4);
              _rtw_memcpy(param_1 + 0x4528,pcVar3 + 0x14,4);
              _rtw_memcpy(param_1 + 0x4530,pcVar3 + 0x18,4);
              uVar4 = 2;
            }
            *(undefined1 *)(param_1 + 0x4517) = uVar4;
            if (*(char *)(param_1 + 0x4516) != '\x01') {
              *(undefined4 *)(param_1 + 0x450c) = 2;
              p2p_ps_wk_cmd(param_1,1);
              return;
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x4517) = 0;
            if (cVar1 == '\0') {
LAB_0005da28:
              if (*(int *)(param_1 + 0x450c) == 0) {
                return;
              }
              p2p_ps_wk_cmd(param_1,0,1);
              return;
            }
          }
LAB_0005db2c:
          *(undefined4 *)(param_1 + 0x450c) = 1;
          if (*(char *)(*(int *)(param_1 + 0x14) + 0xbee) == '\x01') {
            p2p_ps_wk_cmd(param_1,1);
            return;
          }
          return;
        }
        iVar2 = rtw_get_p2p_ie(local_2c[0] + iVar2,
                               ((param_3 - 0xc) - local_2c[0]) - (iVar2 - (param_2 + 0xc)),0,
                               local_2c);
      } while (iVar2 != 0);
      if (*(int *)(param_1 + 0x450c) != 0) {
        p2p_ps_wk_cmd(param_1,0,1);
      }
    }
  }
  return;
}
