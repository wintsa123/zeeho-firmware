// 功能：QRegExp：判断是否为 Valid。
// 名称：isValid
// 地址：0x41508e20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::isValid() const */

undefined1 __thiscall QRegExp::isValid(QRegExp *this)

{
  undefined1 uVar1;

  if (*(int *)(*(int *)(*(int *)this + 4) + 4) == 0) {
    uVar1 = 1;
  }
  else {
    FUN_41508cd0();
    uVar1 = *(undefined1 *)(**(int **)this + 0x2e);
  }
  return uVar1;
}
