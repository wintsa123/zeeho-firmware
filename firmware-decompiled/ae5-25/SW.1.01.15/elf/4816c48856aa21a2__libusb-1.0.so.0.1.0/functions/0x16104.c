// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread_mutex_lock、FUN_00018c60、libusb_cancel_transfer、__errno_location、FUN_00013230，使用字符串 "handle_timeout"，并访问全局量 DAT_000301f8，根据条件分支处理。
// 名称：FUN_00016104
// 地址：0x16104
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00016104(int param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int local_30;
  int local_2c;

  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  iVar5 = param_1 + 0x74;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x7c));
  if (*(int *)(param_1 + 0x78) != iVar5) {
    iVar1 = FUN_00018c60(0,&local_30);
    if (iVar1 < 0) goto LAB_000161e2;
    iVar1 = local_2c * 0x10624dd3;
    for (iVar3 = *(int *)(param_1 + 0x78); iVar5 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      while( true ) {
        iVar4 = *(int *)(iVar3 + 0x10);
        if ((iVar4 == 0) && (*(int *)(iVar3 + 0x14) == 0)) goto LAB_000161e0;
        if ((*(byte *)(iVar3 + 0x21) & 3) != 0) goto LAB_0001617c;
        if ((local_30 < iVar4) ||
           ((local_30 == iVar4 && (local_2c / 1000 < *(int *)(iVar3 + 0x14))))) goto LAB_000161e0;
        *(byte *)(iVar3 + 0x21) = *(byte *)(iVar3 + 0x21) | 2;
        uVar6 = libusb_cancel_transfer(iVar3 + 0x3c,iVar1);
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 == 0) break;
        piVar2 = __errno_location();
        FUN_00013230(*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x3c) + 0x24) + 0x1c),2,
                     "handle_timeout","async cancel failed %d errno=%d",(int)uVar6,*piVar2);
        iVar3 = *(int *)(iVar3 + 4);
        iVar1 = extraout_r1;
        if (iVar5 == iVar3) goto LAB_000161e0;
      }
      *(byte *)(iVar3 + 0x21) = *(byte *)(iVar3 + 0x21) | 4;
LAB_0001617c:
    }
  }
LAB_000161e0:
  iVar1 = 0;
LAB_000161e2:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7c));
  return iVar1;
}
