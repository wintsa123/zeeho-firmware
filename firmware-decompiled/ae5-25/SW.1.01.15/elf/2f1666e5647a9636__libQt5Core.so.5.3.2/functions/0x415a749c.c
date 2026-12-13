// 功能：QMetaEnumBuilder：设置 IsFlag。
// 名称：setIsFlag
// 地址：0x415a749c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnumBuilder::setIsFlag(bool) */

void __thiscall QMetaEnumBuilder::setIsFlag(QMetaEnumBuilder *this,bool param_1)

{
  int iVar1;

  iVar1 = d_func();
  if (iVar1 != 0) {
    *(bool *)(iVar1 + 4) = param_1;
  }
  return;
}
