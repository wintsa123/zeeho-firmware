// 功能：构造 QFileInfo 对象。
// 名称：QFileInfo
// 地址：0x41556fb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::QFileInfo(QFileInfo const&) */

QFileInfo * __thiscall QFileInfo::QFileInfo(QFileInfo *this,QFileInfo *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return this;
}
