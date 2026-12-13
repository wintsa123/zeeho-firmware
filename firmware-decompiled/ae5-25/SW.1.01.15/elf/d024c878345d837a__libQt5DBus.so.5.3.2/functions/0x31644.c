// 功能：功能未能确认；可见返回表达式 uVar1 == 0x5f。
// 名称：FUN_00031644
// 地址：0x31644
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00031644(ushort param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if (((uVar1 & 0xffffffdf) - 0x41 < 0x1a) || (uVar1 - 0x30 < 10)) {
    return true;
  }
  return uVar1 == 0x5f;
}
