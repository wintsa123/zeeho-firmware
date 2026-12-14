// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008118a、FUN_00080c5e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007e326
// 地址：0x7e326
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e326(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008118a(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00080c5e(*(undefined4 *)(param_1 + 0x14),iVar1);
  }
  return uVar2;
}
