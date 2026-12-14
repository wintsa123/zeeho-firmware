// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、QGraphicsWidget::size，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419807a0
// 地址：0x419807a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419807a0(int param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;

  if ((*(byte *)(param_1 + 0xd9) & 4) == 0) {
    iVar2 = *(int *)(param_1 + 0xb4);
    bVar1 = *(byte *)(param_1 + 0xd9) | 0x10;
    if (iVar2 == 0) {
      *(byte *)(param_1 + 0xd9) = bVar1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)software_udf(0xff,0x419807fa);
      (*pcVar3)();
    }
    *(byte *)(param_1 + 0xd9) = bVar1;
    pcVar3 = *(code **)(*(int *)(iVar2 + -8) + 0x30);
    local_20 = QGraphicsWidget::size((QGraphicsWidget *)(iVar2 + -8));
    local_28 = *(undefined4 *)(param_1 + 0x2c);
    local_24 = *(undefined4 *)(param_1 + 0x30);
    (*pcVar3)((QGraphicsWidget *)(iVar2 + -8),&local_28);
    *(byte *)(param_1 + 0xd9) = *(byte *)(param_1 + 0xd9) & 0xef;
  }
  return;
}
