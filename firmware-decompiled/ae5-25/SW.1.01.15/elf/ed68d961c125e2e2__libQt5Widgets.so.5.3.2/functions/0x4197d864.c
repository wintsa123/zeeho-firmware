// 功能：实现 windowFrameEvent：处理相关业务逻辑；调用 QGraphicsWidget::windowFrameEvent、FUN_4197f80a、FUN_4197fc16、FUN_4197fb68、FUN_4197fa34，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：windowFrameEvent
// 地址：0x4197d864
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowFrameEvent(QEvent*) */

uint __thiscall QGraphicsWidget::windowFrameEvent(QGraphicsWidget *this,QEvent *param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar1 = *(int *)(this + 0xc);
  switch(*(undefined2 *)(param_1 + 8)) {
  case 0x9b:
    FUN_4197f80a();
    iVar2 = *(int *)(*(int *)(iVar1 + 0xec) + 8);
    if (iVar2 != 0) {
      FUN_4197fc16(iVar1,param_1,extraout_r2,iVar2,this);
      param_1[10] = (QEvent)((byte)param_1[10] | 4);
    }
    break;
  case 0x9c:
    FUN_4197fb68();
    break;
  case 0x9d:
    FUN_4197fa34();
    break;
  case 0xa1:
    FUN_41980376();
    break;
  case 0xa2:
    FUN_4198030e();
  }
  return ((byte)param_1[10] & 7) >> 2;
}
