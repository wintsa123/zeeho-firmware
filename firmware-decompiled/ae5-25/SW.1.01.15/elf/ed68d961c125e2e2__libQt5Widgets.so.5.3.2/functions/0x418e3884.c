// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。
// 名称：FUN_418e3884
// 地址：0x418e3884
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e3884(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x100);
  }
  return uVar1;
}
