// 功能：QLayout：设置 ContentsMargins。
// 名称：setContentsMargins
// 地址：0x4187cedc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setContentsMargins(QMargins const&) */

void __thiscall QLayout::setContentsMargins(QLayout *this,QMargins *param_1)

{
  setContentsMargins(this,*(int *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                     *(int *)(param_1 + 0xc));
  return;
}
