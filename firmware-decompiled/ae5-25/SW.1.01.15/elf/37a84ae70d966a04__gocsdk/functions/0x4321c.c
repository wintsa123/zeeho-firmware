// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0005a470、FUN_0005a5a8、operator_delete、FUN_0005a604，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004321c
// 地址：0x4321c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004321c(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;

  if (*(char *)(param_1 + 0xa8) == '\0') {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  iVar1 = *(int *)(iVar3 + 0xc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 8);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 4;
    }
    pvVar2 = operator_new(0x38);
    FUN_0005a470(pvVar2,uVar5,iVar1,*(undefined4 *)(param_1 + 0x8c));
    pvVar4 = *(void **)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 0xc) = 0;
    if (pvVar4 != (void *)0x0) {
      FUN_0005a5a8(pvVar4);
      operator_delete(pvVar4);
    }
    iVar1 = *(int *)(param_1 + 0x38);
    *(void **)(iVar3 + 0xc) = pvVar2;
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  FUN_0005a604(iVar1);
  FUN_0005af6c(*(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc),*(undefined1 *)(param_1 + 0xc4));
  return;
}
