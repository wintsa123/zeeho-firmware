// 功能：构造 QDebug 对象。
// 名称：QDebug
// 地址：0xed890
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::QDebug(QDebug const&) */

void __thiscall QDebug::QDebug(QDebug *this,QDebug *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  *(int *)this = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1 + 1;
  return;
}
