// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x15c、0x16c，返回处理结果。
// 名称：FUN_418e0518
// 地址：0x418e0518
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418e0518(int param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(param_1 + 0x15c);
  uVar2 = bVar1 & 0x10;
  if ((bVar1 & 0x10) != 0) {
    if (-1 < (int)((uint)bVar1 << 0x1c)) {
      return (uint)((*(uint *)(param_1 + 0x16c) & 3) != 0);
    }
    uVar2 = 1;
  }
  return uVar2;
}
