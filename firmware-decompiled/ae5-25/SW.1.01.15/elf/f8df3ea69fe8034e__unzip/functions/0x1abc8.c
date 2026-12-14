// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT_000d2a40、LAB_0001abee，根据条件分支处理，包含循环遍历。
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
