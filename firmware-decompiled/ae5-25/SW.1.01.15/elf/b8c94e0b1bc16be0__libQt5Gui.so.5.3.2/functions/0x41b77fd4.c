// 功能：构造 QPageSize 对象。
// 名称：QPageSize
// 地址：0x41b77fd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::QPageSize(QPageSize const&) */

QPageSize * __thiscall QPageSize::QPageSize(QPageSize *this,QPageSize *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc();
  }
  return this;
}
