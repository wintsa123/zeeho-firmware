// 功能：功能未能确认；函数体调用了 FUN_41553578。
// 名称：count
// 地址：0x41552090
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::count() const */

int __thiscall QDir::count(QDir *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_41553578(iVar1,this);
  iVar1 = *(int *)(iVar1 + 8);
  return *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8);
}
