// 功能：功能未能确认；可见对 freeTree 的调用。
// 名称：freeTree
// 地址：0x41504fe4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::freeTree(QMapNodeBase*, int) */

void __thiscall QMapDataBase::freeTree(QMapDataBase *this,QMapNodeBase *param_1,int param_2)

{
  if (*(QMapNodeBase **)(param_1 + 4) != (QMapNodeBase *)0x0) {
    freeTree(this,*(QMapNodeBase **)(param_1 + 4),param_2);
  }
  if (*(QMapNodeBase **)(param_1 + 8) != (QMapNodeBase *)0x0) {
    freeTree(this,*(QMapNodeBase **)(param_1 + 8),param_2);
  }
  if (8 < param_2) {
    if (param_1 == (QMapNodeBase *)0x0) {
      return;
    }
    param_1 = *(QMapNodeBase **)(param_1 + -4);
  }
  free(param_1);
  return;
}
