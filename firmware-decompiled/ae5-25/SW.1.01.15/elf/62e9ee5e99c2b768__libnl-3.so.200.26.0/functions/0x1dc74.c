// 功能：功能未能确认；可见对 nl_object_diff64 的调用。
// 名称：nl_object_diff
// 地址：0x1dc74
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_object_diff(void)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = nl_object_diff64();
  uVar1 = (uint)uVar2;
  if ((int)((ulonglong)uVar2 >> 0x20) != 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  return uVar1;
}
