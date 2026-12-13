// 功能：功能未能确认；可见将 0 写入 DAT_000d2a40 的操作。
// 名称：FUN_0001abc8
// 地址：0x1abc8
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001abc8(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  if ((int)DAT_000d2a40 != 0) {
    iVar2 = (int)DAT_000d2a40;
    iVar3 = DAT_000d2a40._4_4_;
    if (DAT_000d2a40._4_4_ == 0) goto LAB_0001abee;
    do {
      pvVar1 = (void *)(iVar3 + -8);
      iVar3 = *(int *)(iVar3 + -4);
      free(pvVar1);
    } while (iVar3 != 0);
    iVar2 = (int)DAT_000d2a40;
    while (iVar2 != 0) {
LAB_0001abee:
      pvVar1 = (void *)(iVar2 + -8);
      iVar2 = *(int *)(iVar2 + -4);
      free(pvVar1);
    }
    DAT_000d2a40 = 0;
  }
  return 0;
}
