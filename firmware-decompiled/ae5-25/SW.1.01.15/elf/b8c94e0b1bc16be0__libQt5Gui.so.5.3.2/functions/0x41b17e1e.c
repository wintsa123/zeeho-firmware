// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x202a、0x200e、0x200f，返回处理结果。
// 名称：FUN_41b17e1e
// 地址：0x41b17e1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b17e1e(ushort param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (uint)param_1;
  if (uVar1 < 0x202a) {
    if (uVar1 < 0x200e) {
      return false;
    }
    uVar2 = 0x200f;
  }
  else {
    uVar2 = 0x202e;
  }
  if (uVar2 < uVar1) {
    return uVar1 - 0x2066 < 4;
  }
  return true;
}
