// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a440，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000aa88
// 地址：0xaa88
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000aa88(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = FUN_0000a440(0xffffffff);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
