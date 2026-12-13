// 功能：功能未能确认；可见函数指针操作。
// 名称：nodeType
// 地址：0x1c918
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::nodeType() const */

undefined4 __thiscall QDomCharacterData::nodeType(QDomCharacterData *this)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    return 0x16;
  }
  if (*(int **)this == (int *)0x0) {
    return 0x15;
  }
                    /* WARNING: Could not recover jumptable at 0x0001c6ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)this + 0x2c))();
  return uVar1;
}
