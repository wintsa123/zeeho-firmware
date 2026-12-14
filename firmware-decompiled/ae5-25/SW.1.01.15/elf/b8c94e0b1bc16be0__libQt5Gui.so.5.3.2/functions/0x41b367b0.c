// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFrame::layoutData、FUN_41b3c594、operator_new、FUN_41b35dbe、QTextFrame::setLayoutData，操作全局量 DAT_41bedb54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b367b0
// 地址：0x41b367b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextFrameLayoutData * FUN_41b367b0(QTextFrame *param_1)

{
  QTextFrameLayoutData *pQVar1;
  int iVar2;

  pQVar1 = (QTextFrameLayoutData *)QTextFrame::layoutData(param_1);
  if (pQVar1 == (QTextFrameLayoutData *)0x0) {
    iVar2 = FUN_41b3c594(param_1);
    if (iVar2 == 0) {
      pQVar1 = operator_new(0x54);
      FUN_41b35dbe();
    }
    else {
      pQVar1 = operator_new(0x84);
      FUN_41b35dbe();
      *(undefined4 *)(pQVar1 + 0x54) = 0;
      *(undefined4 *)(pQVar1 + 0x58) = 0;
      *(undefined **)pQVar1 = &DAT_41bedb54;
      *(undefined4 **)(pQVar1 + 0x60) = &QArrayData::shared_null;
      *(undefined4 **)(pQVar1 + 100) = &QArrayData::shared_null;
      *(undefined4 **)(pQVar1 + 0x68) = &QArrayData::shared_null;
      *(undefined4 **)(pQVar1 + 0x6c) = &QArrayData::shared_null;
      *(undefined4 **)(pQVar1 + 0x70) = &QArrayData::shared_null;
      *(undefined4 **)(pQVar1 + 0x74) = &QArrayData::shared_null;
      *(undefined4 **)(pQVar1 + 0x78) = &QArrayData::shared_null;
      *(undefined4 *)(pQVar1 + 0x7c) = 0;
      *(undefined4 **)(pQVar1 + 0x80) = &QHashData::shared_null;
    }
    QTextFrame::setLayoutData(param_1,pQVar1);
  }
  return pQVar1;
}
