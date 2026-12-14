// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QDir::count、FUN_41553578，返回处理结果。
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
