// 功能：功能未能确认；可见将 param_2 写入 this 偏移 4 处的操作。
// 名称：moveTo
// 地址：0x41e9cc50
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QRect::moveTo(int, int) */

void __thiscall QRect::moveTo(QRect *this,int param_1,int param_2)

{
  int iVar1;

  *(int *)(this + 8) = *(int *)(this + 8) + (param_1 - *(int *)this);
  iVar1 = *(int *)(this + 4);
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + (param_2 - iVar1);
  return;
}
