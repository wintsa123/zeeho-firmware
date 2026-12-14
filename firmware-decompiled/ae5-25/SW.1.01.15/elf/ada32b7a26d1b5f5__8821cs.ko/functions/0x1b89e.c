// 功能：实现 proc_reset_trx_info：清理、释放相关资源或注销对象；调用 CARRY4、arm_copy_from_user、sscanf、_rtw_memset、__memzero，使用字符串 "%hhx"，根据条件分支处理，读写参数对象字段。
// 名称：proc_reset_trx_info
// 地址：0x1b89e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_reset_trx_info(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStackY_c8 [128];
  char local_31;
  char local_30 [32];

  iVar3 = *(int *)(param_5 + 0x480);
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  local_31 = '\0';
  if (param_3 < 0x21) {
    if (param_2 != 0) {
      uVar2 = *(uint *)(((uint)(auStackY_c8 + 0x80) & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(local_30,param_2,param_3);
      }
      else {
        uVar2 = param_3;
      }
      if (uVar2 == 0) {
        if (param_3 < 0xd) {
          iVar1 = sscanf(local_30,"%hhx",&local_31);
          if (iVar1 == 1) {
            if (local_31 == '\0') {
              *(undefined4 *)(iVar3 + 0x1280) = 0;
              *(undefined4 *)(iVar3 + 0x1284) = 0;
              *(undefined4 *)(iVar3 + 0x1288) = 0;
              *(undefined4 *)(iVar3 + 0x128c) = 0;
              *(undefined4 *)(iVar3 + 0x1290) = 0;
              *(undefined4 *)(iVar3 + 0x1294) = 0;
              *(undefined4 *)(iVar3 + 0x1298) = 0;
              *(undefined4 *)(iVar3 + 0x129c) = 0;
              *(undefined4 *)(iVar3 + 0x12a0) = 0;
              *(undefined4 *)(iVar3 + 0x12a4) = 0;
              *(undefined4 *)(iVar3 + 0x12a8) = 0;
              *(undefined4 *)(iVar3 + 0x12ac) = 0;
              *(undefined4 *)(iVar3 + 0x1278) = 0;
              *(undefined4 *)(iVar3 + 0x127c) = 0;
              *(undefined4 *)(iVar3 + 0x12e4) = 0;
              *(undefined4 *)(iVar3 + 0x12e0) = 0;
              *(undefined4 *)(iVar3 + 0x12dc) = 0;
              *(undefined4 *)(iVar3 + 0x12d4) = 0;
              *(undefined4 *)(iVar3 + 0x12d0) = 0;
              *(undefined4 *)(iVar3 + 0x12cc) = 0;
              *(undefined4 *)(iVar3 + 0x12c8) = 0;
              *(undefined4 *)(iVar3 + 0x12e8) = 0;
              *(undefined2 *)(iVar3 + 0x12ee) = 0;
              *(undefined2 *)(iVar3 + 0x12ec) = 0;
              *(undefined1 *)(iVar3 + 0x12f0) = 1;
            }
            else if (local_31 == '\x02') {
              *(undefined4 *)(iVar3 + 0x12e4) = 0;
              *(undefined4 *)(iVar3 + 0x12e0) = 0;
              *(undefined4 *)(iVar3 + 0x12dc) = 0;
              *(undefined4 *)(iVar3 + 0x12d4) = 0;
              *(undefined4 *)(iVar3 + 0x12d0) = 0;
              *(undefined4 *)(iVar3 + 0x12cc) = 0;
              *(undefined4 *)(iVar3 + 0x12c8) = 0;
              *(undefined4 *)(iVar3 + 0x12e8) = 0;
              *(undefined2 *)(iVar3 + 0x12ee) = 0;
              *(undefined2 *)(iVar3 + 0x12ec) = 0;
              *(undefined1 *)(iVar3 + 0x12f0) = 1;
              *(undefined1 *)(iVar3 + 0x12c0) = 0;
              *(undefined1 *)(iVar3 + 0x12d8) = 0;
              *(undefined2 *)(iVar3 + 0x12c6) = 0;
              _rtw_memset(iVar3 + 0x12c1,0,4);
            }
          }
        }
        else {
          sscanf(local_30,"%hhu.%hhu.%hhu.%hhu:%hu %hhx",(uchar *)(iVar3 + 0x12c1),
                 (uchar *)(iVar3 + 0x12c2),(uchar *)(iVar3 + 0x12c3),(uchar *)(iVar3 + 0x12c4),
                 (ushort *)(iVar3 + 0x12c6),(uchar *)(iVar3 + 0x12d8));
          *(undefined1 *)(iVar3 + 0x12c0) = 1;
          *(undefined1 *)(iVar3 + 0x12f0) = 1;
        }
      }
      else {
        __memzero(local_30 + (param_3 - uVar2),uVar2);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0xa6b);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
