// 功能：QUrl：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x41563eba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::isEmpty() const */

undefined4 __thiscall QUrl::isEmpty(QUrl *this)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    return 1;
  }
  uVar1 = FUN_415667d0();
  return uVar1;
}
