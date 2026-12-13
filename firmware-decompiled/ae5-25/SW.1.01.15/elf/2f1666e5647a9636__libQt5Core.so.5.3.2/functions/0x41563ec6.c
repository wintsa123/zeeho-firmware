// 功能：QUrl：判断是否为 Valid。
// 名称：isValid
// 地址：0x41563ec6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::isValid() const */

bool __thiscall QUrl::isValid(QUrl *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = isEmpty(this);
  if (iVar2 == 0) {
    iVar2 = FUN_415668ac(*(undefined4 *)this,0,0);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
