// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_end_of_queue_search、__local_bh_enable_ip、_rtw_spinlock_free、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ebe0
// 地址：0x4ebe0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0004ebe0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = param_3;
  if (param_2 < 2) {
    *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
    iVar5 = param_2 * 0x110;
    iVar6 = param_1 + 0x1360;
    piVar4 = *(int **)(iVar6 + iVar5 + 0x270);
    while (iVar1 = rtw_end_of_queue_search(iVar5 + 0x270 + iVar6,piVar4), iVar1 == 0) {
      piVar3 = (int *)*piVar4;
      if (*(char *)((int)piVar4 + 0xe) == '\x01') {
        *(undefined1 *)((int)piVar4 + 0xe) = 0;
        piVar2 = (int *)piVar4[1];
        piVar3[1] = (int)piVar2;
        *piVar2 = (int)piVar3;
        *piVar4 = (int)piVar4;
        piVar4[1] = (int)piVar4;
        iVar1 = param_1 + 0x1360 + iVar5;
        *(int *)(iVar1 + 0x16c) = *(int *)(iVar1 + 0x16c) + -1;
      }
      piVar4 = piVar3;
    }
    __local_bh_enable_ip(0x4ec6a,0x200);
    if (local_2c == 0) {
      _rtw_spinlock_free(iVar5 + 0x278 + iVar6);
    }
    if (*(int *)(param_2 * 0x110 + param_1 + 0x14cc) != 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0xa48);
    }
    *(undefined4 *)(param_2 * 0x110 + param_1 + 0x14c8) = 0;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0xa2f);
  }
  return;
}
