// 功能：功能未能确认。
// 名称：currentValue
// 地址：0x6bf18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::currentValue() */

undefined4 __thiscall Json::OurReader::currentValue(OurReader *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x18);
  if (iVar1 == *(int *)(this + 0x1c)) {
    iVar1 = *(int *)(*(int *)(this + 0x24) + -4) + 0x200;
  }
  return *(undefined4 *)(iVar1 + -4);
}
