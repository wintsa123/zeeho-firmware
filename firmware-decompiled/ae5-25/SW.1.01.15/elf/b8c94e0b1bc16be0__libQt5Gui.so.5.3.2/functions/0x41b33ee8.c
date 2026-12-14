// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b31440、FUN_41b34426、FUN_41b34418、FUN_41b3207c、FUN_41b31da4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b33ee8
// 地址：0x41b33ee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b33ee8(int *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_54 [5];
  int local_40 [4];
  undefined4 local_30;

  FUN_41b31440();
  iVar4 = FUN_41b34426(param_1,0x21,0);
  if (iVar4 == 0) {
    iVar4 = FUN_41b34426(param_1,0x2f,0);
    if (iVar4 == 0) {
      iVar4 = *(int *)(*param_1 + 4) + -1;
      while ((iVar4 != 0 &&
             (piVar5 = (int *)FUN_41b34418(param_1,iVar4), *(int *)(*piVar5 + 4) == 0))) {
        iVar4 = piVar5[3];
      }
      piVar5 = (int *)FUN_41b3207c(param_1,iVar4);
      FUN_41b31da4(local_40,param_1);
      QString::toLower();
      iVar4 = *piVar5;
      *piVar5 = local_54[0];
      local_54[0] = iVar4;
      FUN_41ad6ade(local_54);
      FUN_41ad6ade(local_40);
      iVar4 = FUN_41b31228(piVar5);
      if (iVar4 == 0) {
        piVar5[5] = -1;
      }
      else {
        uVar7 = *(uint *)(iVar4 + 8);
        piVar5[5] = *(int *)(iVar4 + 4);
        *(ushort *)(piVar5 + 10) = *(ushort *)(piVar5 + 10) & 0xfc7f | (ushort)((uVar7 & 7) << 7);
      }
      local_40[0] = piVar5[2];
      piVar5[2] = (int)&QListData::shared_null;
      FUN_41ada9e8(local_40);
      if (param_1[2] < param_1[3]) {
        uVar2 = FUN_41b311ee(param_1[1]);
        iVar4 = FUN_41b1729a(uVar2);
        if (iVar4 != 0) {
          FUN_41b31f7c(local_54,param_1);
          if (piVar5[2] != local_54[0]) {
            FUN_41ada9fe(local_40,local_54);
            iVar4 = piVar5[2];
            piVar5[2] = local_40[0];
            local_40[0] = iVar4;
            FUN_41ada9e8(local_40);
          }
          FUN_41ada9e8(local_54);
        }
      }
      iVar4 = FUN_41b32268(param_1);
      FUN_41b32144(param_1);
      FUN_41b32684(local_40,param_1,*(int *)(*param_1 + 4) + -1);
      FUN_41b32b8c(iVar4,local_40,param_1[7]);
      FUN_41b2caa8(local_40);
      FUN_41b3325c(param_1,iVar4 + 8);
      bVar1 = false;
      while ((param_1[2] < param_1[3] && (sVar3 = FUN_41b311ee(param_1[1]), sVar3 != 0x3e))) {
        sVar3 = FUN_41b311ee(param_1[1],param_1[2]);
        param_1[2] = param_1[2] + 1;
        if (sVar3 == 0x2f) {
          bVar1 = true;
        }
      }
      uVar7 = *(uint *)(iVar4 + 0x78);
      iVar6 = param_1[2];
      param_1[2] = iVar6 + 1;
      if ((((uVar7 & 0xfffffffd) == 1) && ((*(ushort *)(iVar4 + 0x28) & 0x380) == 0)) &&
         (iVar6 + 1 < param_1[3] + -1)) {
        sVar3 = FUN_41b311ee(param_1[1]);
        if (sVar3 == 10) {
          param_1[2] = param_1[2] + 1;
        }
      }
      iVar6 = FUN_41b311d8(*(undefined4 *)(iVar4 + 0x14));
      if ((iVar6 != 0) || (bVar1)) {
        FUN_41b3207c(param_1,*(undefined4 *)(iVar4 + 0xc));
        FUN_41b32144(param_1);
      }
    }
    else {
      iVar4 = FUN_41b34850(param_1);
      if (*(int *)(iVar4 + 0x14) == 0x36) {
        iVar4 = FUN_41b34850(param_1);
        QCss::Parser::Parser((Parser *)local_54,(QString *)(iVar4 + 4),false);
        FUN_41b343ec(local_40);
        local_30 = 3;
        QCss::Parser::parse((Parser *)local_54,local_40,0);
        FUN_41b34c8a(param_1 + 6,local_40);
        FUN_41b32610(param_1,local_40);
        FUN_41b2cc24(local_40);
        FUN_41b3444a((Parser *)local_54);
      }
      FUN_41b32164(param_1);
    }
  }
  else {
    FUN_41b31476(param_1);
    iVar4 = FUN_41b34850(param_1);
    if (((*(int *)(iVar4 + 0x78) != 1) &&
        (iVar4 = FUN_41b34850(param_1), *(int *)(iVar4 + 0x78) != 3)) && ((char)param_1[4] == '\0'))
    {
      FUN_41b31440(param_1);
    }
  }
  return;
}
