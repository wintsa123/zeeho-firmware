// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050d34、FUN_00049a3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00050ddc
// 地址：0x50ddc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050ddc(int param_1)

{
  int iVar1;
  ulonglong *puVar2;

  iVar1 = *(int *)(param_1 + 0x7c);
  *(undefined8 *)(iVar1 + 0x2a0) = 0;
  FUN_00050d34(iVar1 + 0x2a4,param_1,0x5000e);
  iVar1 = FUN_00049a3c(param_1,*(int *)(param_1 + 0x7c) + 0x2a8,*(int *)(param_1 + 0x7c) + 0x2ac,0);
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x4c0) == 0) {
    puVar2 = (ulonglong *)(*(int *)(param_1 + 0x7c) + 0x2a0);
    *puVar2 = *puVar2 | 0x10000001c8;
    iVar1 = *(int *)(param_1 + 0x630);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x630);
  }
  if (-1 < iVar1 << 0x1a) {
    puVar2 = (ulonglong *)(*(int *)(param_1 + 0x7c) + 0x2a0);
    *puVar2 = *puVar2 | 0x4000000020;
  }
  return 1;
}
