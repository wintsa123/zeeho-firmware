// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b2ff10、QString::append、FUN_41b2742e、FUN_41b275b4、FUN_41b2f05c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2f480
// 地址：0x41b2f480
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b2f480(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  QTextFormat aQStack_48 [8];
  undefined2 local_40;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 local_30;
  int local_2c;

  FUN_41b2ff10();
  iVar6 = param_1 + 0x9c;
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 4);
  QString::append((int *)(param_1 + 0x44),param_2);
  iVar2 = FUN_41b2742e(iVar6,param_3,0);
  if (iVar2 == 0) {
    bVar9 = true;
    bVar8 = true;
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_41b275b4(iVar6,iVar2,0);
    iVar5 = iVar2 * 0x3c + *(int *)(param_1 + 0x9c);
    iVar2 = (*(int *)(iVar5 + 0x38) << 1) >> 1;
    bVar8 = *(int *)(iVar5 + 0x1c) + -1 == param_3 - iVar3;
    bVar9 = iVar3 == param_3;
  }
  uVar4 = FUN_41b2f05c(param_1,param_3,uVar7,param_5,param_4,param_6,5);
  iVar3 = FUN_41b2742e(iVar6,param_3,0);
  local_3c = param_5;
  local_3d = (undefined1)param_6;
  iVar5 = iVar3 * 0x3c + *(int *)(param_1 + 0x9c);
  local_40 = 4;
  local_3e = *(int *)(param_1 + 100) != 0;
  local_2c = (*(int *)(iVar5 + 0x38) << 1) >> 1;
  uStack_38 = uVar7;
  local_34 = param_3;
  local_30 = param_4;
  FUN_41b2e05c(param_1,&local_40);
  if ((!bVar8) || (iVar1 = iVar2, bVar9)) {
    iVar1 = *(int *)(param_1 + 0x58);
  }
  *(uint *)(iVar5 + 0x38) = *(uint *)(iVar5 + 0x38) & 0x80000000 | (iVar1 << 1) >> 1 & 0x7fffffffU;
  iVar6 = FUN_41b27578(iVar6,iVar3);
  if (iVar6 != 0) {
    iVar6 = iVar6 * 0x3c + *(int *)(param_1 + 0x9c);
    if (!bVar9) {
      iVar2 = *(int *)(param_1 + 0x58);
    }
    *(uint *)(iVar6 + 0x38) = *(uint *)(iVar6 + 0x38) & 0x80000000 | (iVar2 << 1) >> 1 & 0x7fffffffU
    ;
  }
  FUN_41b1d890(aQStack_48,param_1 + 0x7c,param_5);
  iVar2 = QTextFormat::objectIndex(aQStack_48);
  QTextFormat::~QTextFormat(aQStack_48);
  if (iVar2 == -1) {
    *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) | 1;
  }
  FUN_41b2eba8(param_1);
  return uVar4;
}
