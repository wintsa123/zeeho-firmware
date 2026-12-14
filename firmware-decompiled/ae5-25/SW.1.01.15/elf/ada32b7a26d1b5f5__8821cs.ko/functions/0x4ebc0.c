// 功能：实现 _rtw_access_ctrl：处理相关业务逻辑；调用 rtw_end_of_queue_search、_rtw_memcmp、__local_bh_enable_ip、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_sta_mg…"，并访问全局量 LAB_0004ec5a，根据条件分支处理。
// 名称：_rtw_access_ctrl
// 地址：0x4ebc0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _rtw_access_ctrl(int param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_a0 [128];

  if (param_2 < 2) {
    if (*(int *)(param_2 * 0x110 + param_1 + 0x1520) - 1U < 2) {
      *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
      piVar3 = (int *)*(int *)(param_2 * 0x110 + param_1 + 0x13b8 + 0x270);
      while (iVar2 = rtw_end_of_queue_search(param_2 * 0x110 + param_1 + 0x13b8 + 0x270,piVar3),
            iVar2 == 0) {
        piVar4 = (int *)*piVar3;
        iVar2 = _rtw_memcmp(piVar3 + 2,param_3,6);
        if (iVar2 == 0) {
          piVar3 = piVar4;
        }
        else {
          bVar1 = true;
          if (*(char *)((int)piVar3 + 0xe) == '\x01') goto LAB_0004ec5a;
          piVar3 = piVar4;
        }
      }
      bVar1 = false;
LAB_0004ec5a:
      __local_bh_enable_ip(0x4ec5a,0x200);
      if (*(int *)(param_2 * 0x110 + param_1 + 0x1520) == 1) {
        bVar1 = !bVar1;
      }
      else if (bVar1) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = true;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_sta_mgt.c",0x467);
    bVar1 = true;
  }
  return bVar1;
}
