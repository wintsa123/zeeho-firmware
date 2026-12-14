// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2ff10、QTextFormatCollection::indexForFormat、FUN_41b2f046、FUN_41b30010、QTextBlock::isValid，操作全局量 LAB_41b2fa18，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2f8a8
// 地址：0x41b2f8a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2f8a8(int param_1,QTextBlock *param_2,QTextBlock *param_3,QTextFormat *param_4,
                 int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 local_64;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  QTextFormat aQStack_48 [8];
  int local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_41b2ff10();
  if (param_5 == 1) {
    local_64 = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
  }
  else {
    local_64 = 0xffffffff;
  }
  FUN_41b2f046(param_1,param_4);
  piVar1 = (int *)FUN_41b30010();
  local_58 = *(int *)param_2;
  local_54 = *(int *)(param_2 + 4);
  local_50 = *(int *)param_3;
  local_4c = *(int *)(param_3 + 4);
  iVar2 = QTextBlock::isValid((QTextBlock *)&local_50);
  if (iVar2 != 0) {
    QTextBlock::next();
    local_50 = local_40;
    local_4c = iStack_3c;
  }
  do {
    if ((local_58 == local_50) && (local_4c == local_54)) {
      uVar3 = QTextBlock::position(param_2);
      iVar2 = QTextBlock::position(param_3);
      iVar4 = QTextBlock::length(param_3);
      iVar5 = QTextBlock::position(param_2);
      FUN_41b2d870(param_1,uVar3,(iVar2 + iVar4) - iVar5);
      FUN_41b2eba8();
      return;
    }
    iVar2 = *(int *)(local_54 * 0x3c + *(int *)(local_58 + 0x9c) + 0x28);
    FUN_41b2fec8(aQStack_48,(QTextFormat *)(param_1 + 0x7c),iVar2);
    FUN_41b2f046(param_1,aQStack_48);
    piVar6 = (int *)FUN_41b30010();
    if (param_5 == 0) {
      QTextFormat::merge(aQStack_48,param_4);
      local_64 = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
      FUN_41b2f046(param_1,aQStack_48);
      piVar1 = (int *)FUN_41b30010();
    }
    *(undefined4 *)(local_54 * 0x3c + *(int *)(local_58 + 0x9c) + 0x28) = local_64;
    FUN_41b2d66a();
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_40 = 0x1010003;
    local_30 = 1;
    iStack_3c = iVar2;
    local_34 = QTextBlock::position((QTextBlock *)&local_58);
    FUN_41b2e05c(param_1,&local_40);
    if (piVar1 == piVar6) {
      if (piVar1 != (int *)0x0) {
        pcVar7 = *(code **)(*piVar1 + 0x38);
        goto LAB_41b2fa18;
      }
    }
    else {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x34))(piVar6,(QTextBlock *)&local_58);
      }
      if (piVar1 != (int *)0x0) {
        pcVar7 = *(code **)(*piVar1 + 0x30);
LAB_41b2fa18:
        (*pcVar7)(piVar1,(QTextBlock *)&local_58);
      }
    }
    QTextFormat::~QTextFormat(aQStack_48);
    QTextBlock::next();
    local_58 = local_40;
    local_54 = iStack_3c;
  } while( true );
}
