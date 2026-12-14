// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bab86e
// 地址：0x41bab86e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bab86e(int param_1)

{
  uint uVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x29) << 0x1e) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x28);
  }
  return *(undefined4 *)(param_1 + (uVar1 + 2) * 4);
}
