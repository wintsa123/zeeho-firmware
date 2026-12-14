// 功能：实现 boundingRect：处理相关业务逻辑；调用 QPainter::boundingRect、drawText，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundingRect
// 地址：0x41b8cd3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::boundingRect(QRect const&, int, QString const&) */

QRect * QPainter::boundingRect(QRect *param_1,int param_2,QString *param_3)

{
  int iVar1;
  uint in_r3;
  int iVar2;
  QString *in_stack_00000000;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (*(int *)(*(int *)in_stack_00000000 + 4) == 0) {
    iVar1 = *(int *)param_3;
    iVar2 = *(int *)(param_3 + 4);
    *(int *)param_1 = iVar1;
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar1 + -1;
    *(int *)(param_1 + 0xc) = iVar2 + -1;
  }
  else {
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    drawText((QPainter *)param_2,(QRect *)param_3,in_r3 | 0x4000,in_stack_00000000,
             (QRect *)&local_28);
    *(undefined4 *)param_1 = local_28;
    *(undefined4 *)(param_1 + 4) = uStack_24;
    *(undefined4 *)(param_1 + 8) = uStack_20;
    *(undefined4 *)(param_1 + 0xc) = uStack_1c;
  }
  return param_1;
}
