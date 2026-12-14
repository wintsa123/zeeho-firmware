// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFrame::firstPosition、QTextFrame::lastPosition、FUN_41b367b0、FUN_41b3c968、FUN_41ae3b82，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b388b0
// 地址：0x41b388b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b388b0(QTextFrame *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined1 auStack_2c [8];

  iVar2 = param_3;
  if (param_3 < param_4) {
    iVar2 = param_4;
  }
  iVar1 = QTextFrame::firstPosition();
  if ((iVar1 < param_2 + iVar2) && (iVar2 = QTextFrame::lastPosition(param_1), param_2 <= iVar2)) {
    iVar2 = FUN_41b367b0(param_1);
    iVar6 = iVar2 + 0x50;
    for (iVar1 = 0;
        iVar1 < *(int *)(*(int *)(iVar2 + 0x50) + 0xc) - *(int *)(*(int *)(iVar2 + 0x50) + 8);
        iVar1 = iVar1 + 1) {
      FUN_41b3c968(iVar6);
      iVar7 = *(int *)(iVar2 + 0x50);
      iVar5 = *(int *)(iVar7 + 8);
      iVar3 = FUN_41ae3b82(*(undefined4 *)(iVar7 + (iVar5 + iVar1) * 4 + 0x10));
      if (iVar3 == 0) {
        if ((-1 < iVar1) && (iVar1 < *(int *)(iVar7 + 0xc) - iVar5)) {
          FUN_41b3c968(iVar6);
          pvVar8 = *(void **)(*(int *)(iVar2 + 0x50) +
                              (*(int *)(*(int *)(iVar2 + 0x50) + 8) + iVar1) * 4 + 0x10);
          if (pvVar8 != (void *)0x0) {
            FUN_41ad7864(pvVar8);
            operator_delete(pvVar8);
          }
          QListData::remove(iVar6);
        }
        iVar1 = iVar1 + -1;
      }
    }
    *(undefined2 *)(iVar2 + 0x4c) = 0x101;
    QTextFrame::childFrames();
    for (iVar2 = 0; iVar1 = FUN_41b3c5b4(auStack_2c), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      puVar4 = (undefined4 *)FUN_41b3c5be(auStack_2c,iVar2);
      FUN_41b388b0(*puVar4,param_2,param_3,param_4);
    }
    FUN_41b2735a(auStack_2c);
  }
  return;
}
