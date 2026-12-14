// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008975c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00086d9e
// 地址：0x86d9e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086d9e(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xa74);
  if ((iVar2 != 0) || (iVar2 = *(int *)(param_1 + 0xa84), iVar2 != 0)) {
    if (**(int **)(iVar2 + 0x28) != 0) {
      uVar1 = FUN_0008975c();
      return uVar1;
    }
  }
  return 0xffffffff;
}
