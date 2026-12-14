// 功能：实现 alignedRect：处理相关业务逻辑；调用 QStyle::alignedRect、visualAlignment、FUN_41876a52，操作全局量 LAB_41898000、LAB_41898018，根据条件分支处理，读写参数对象字段。
// 名称：alignedRect
// 地址：0x41897fc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::alignedRect(Qt::LayoutDirection, QFlags<Qt::AlignmentFlag>, QSize const&, QRect const&)
    */

QStyle * __thiscall
QStyle::alignedRect(QStyle *this,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QStyle *local_28;
  int local_24;

  local_28 = this;
  local_24 = param_2;
  uVar1 = visualAlignment(param_2,param_3);
  iVar6 = *param_4;
  iVar5 = param_4[1];
  iVar4 = *param_5;
  iVar3 = param_5[1];
  if ((uVar1 & 0x80) == 0) {
    if ((uVar1 & 0x40) != 0) {
      FUN_41876a52(&local_28,param_5);
      iVar2 = local_24 - iVar5;
      goto LAB_41898000;
    }
  }
  else {
    FUN_41876a52(&local_28,param_5);
    iVar2 = local_24 / 2 - iVar5 / 2;
LAB_41898000:
    iVar3 = iVar3 + iVar2;
  }
  if ((uVar1 & 2) == 0) {
    if ((uVar1 & 4) == 0) goto LAB_41898018;
    FUN_41876a52(&local_28,param_5);
    iVar2 = (int)local_28 / 2 - iVar6 / 2;
  }
  else {
    FUN_41876a52(&local_28,param_5);
    iVar2 = (int)local_28 - iVar6;
  }
  iVar4 = iVar4 + iVar2;
LAB_41898018:
  *(int *)this = iVar4;
  *(int *)(this + 4) = iVar3;
  *(int *)(this + 8) = iVar4 + iVar6 + -1;
  *(int *)(this + 0xc) = iVar3 + iVar5 + -1;
  return this;
}
