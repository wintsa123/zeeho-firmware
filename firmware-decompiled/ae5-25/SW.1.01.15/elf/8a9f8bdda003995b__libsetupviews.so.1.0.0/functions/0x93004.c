// 功能：SetupRearFilter::clickTop：根据按钮文本是否含 Add 切换滤波器页索引 ±1 并在配置列表长度内回绕，随后调用 updateFilterPage 刷新页面。
// 名称：clickTop
// 地址：0x93004
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::clickTop(QString) */

void __thiscall SetupRearFilter::clickTop(SetupRearFilter *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  SetupRearFilter *pSVar3;
  undefined4 uStack_14;

  pSVar3 = this;
  uStack_14 = param_2;
  QString::QString((QString *)&uStack_14,"Add");
  iVar1 = QString::indexOf(param_2,(QString *)&uStack_14,0,1,pSVar3);
  QString::~QString((QString *)&uStack_14);
  iVar2 = *(int *)(this + 0x44);
  if (iVar1 == -1) {
    iVar1 = *(int *)(this + 0x30) + -1;
  }
  else {
    iVar1 = *(int *)(this + 0x30) + 1;
  }
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 < 0) {
    iVar1 = (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) + -1;
  }
  else {
    if (iVar1 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) goto LAB_00093048;
    iVar1 = 0;
  }
  *(int *)(this + 0x30) = iVar1;
LAB_00093048:
  updateFilterPage(this);
  return;
}
