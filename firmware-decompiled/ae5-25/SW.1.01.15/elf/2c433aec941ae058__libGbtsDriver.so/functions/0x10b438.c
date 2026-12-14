// 功能：QCA6125 补丁 0x45db8，以对象 +0xb8 为表索引合并固定偏移与加权参数，以 0x138 调用运算入口，返回低 16 位。
// 名称：FUN_0010b438
// 地址：0x10b438
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x45db8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0010b438(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 * 0xe8 + *_DAT_00045f2c + 0xb8);
  uVar1 = func_0x00055404(param_3 + (uint)*_DAT_00045f6c +
                          (uint)*(ushort *)(_DAT_00045f64 + uVar2 * 2) +
                          param_2 * (uint)*(byte *)(_DAT_00045f68 + uVar2),0x138);
  return uVar1;
}
