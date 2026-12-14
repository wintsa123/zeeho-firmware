// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2c6bc、QTextFrame::parentFrame、FUN_41b367b0、QTextDocument::pageSize、VectorSignedFixedToFloat，操作全局量 LAB_41b3aaf6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b3aa24
// 地址：0x41b3aa24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b3aa24(int param_1,QTextFrame *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_s0;
  undefined8 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar5;
  QTextFormat aQStack_50 [8];
  int local_48 [2];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  FUN_41b2c6bc(aQStack_50);
  iVar1 = QTextFrame::parentFrame(param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_41b367b0(), iVar1 == 0)) {
    iVar1 = 0;
    uVar4 = QTextDocument::pageSize(*(QTextDocument **)(param_1 + 0x48));
    local_40 = (int)uVar4;
  }
  else {
    uVar2 = VectorSignedFixedToFloat(*(undefined4 *)(iVar1 + 0x2c),0x20,6);
    uVar4 = CONCAT44(local_3c,uVar2);
  }
  local_3c = (undefined4)((ulonglong)uVar4 >> 0x20);
  fVar5 = (float)uVar4;
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  QTextFormat::lengthProperty((QTextFormat *)&local_40,(int)aQStack_50);
  uVar2 = FUN_41b3c3a0(fVar5,(QTextFormat *)&local_40);
  uVar2 = VectorFloatToSignedFixed(uVar2,0x20,6);
  QTextFormat::lengthProperty((QTextFormat *)&local_40,(int)aQStack_50);
  if (local_40 == 1) {
    uVar2 = FUN_41b36714(param_1,uVar2);
  }
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x30), iVar1 == -0x40)) {
    QTextFormat::lengthProperty((QTextFormat *)local_48,(int)aQStack_50);
    if (local_48[0] == 2) {
      iVar1 = -0x40;
      goto LAB_41b3aaf6;
    }
    iVar1 = -0x40;
  }
  QTextFormat::lengthProperty((QTextFormat *)&local_40,(int)aQStack_50);
  uVar3 = VectorSignedFixedToFloat(iVar1,0x20,6);
  fVar5 = (float)FUN_41b3c3a0(uVar3,(QTextFormat *)&local_40);
  iVar1 = (int)(fVar5 * 64.0);
LAB_41b3aaf6:
  FUN_41b3a6a0(param_1,param_2,param_3,param_4,uVar2,iVar1,param_5);
  local_40 = extraout_s0;
  local_3c = extraout_s1;
  local_38 = extraout_s2;
  local_34 = extraout_s3;
  QTextFormat::~QTextFormat(aQStack_50);
  return local_40;
}
