// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_00053b2c、FUN_0005551c，操作全局量 DAT_000d9a5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055788
// 地址：0x55788
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055788(int param_1)

{
  int iVar1;
  int iVar2;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0xc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(iVar2 + 8) != DAT_000d9a5c + 0x3c) {
      FUN_0008603c();
    }
    iVar2 = iVar2 + 0xc;
  }
  if (*(int *)(param_1 + 0xc) != param_1) {
    FUN_0008603c();
  }
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xf7;
  FUN_00053b2c(param_1,2);
  FUN_0005551c();
  return;
}
