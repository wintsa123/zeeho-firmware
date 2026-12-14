// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBezier::fromPoints、QBezier::toPolygon、FUN_41ad9c76、FUN_41ad9e1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba1fe0
// 地址：0x41ba1fe0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ba1fe0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QBezier aQStack_38 [36];

  iVar5 = param_2[3];
  if (iVar5 < 0) {
    iVar1 = *(int *)(*param_2 + 8);
    iVar2 = param_2[1] * 0xc;
    iVar5 = *(int *)(iVar1 + iVar2);
    local_50 = *(int *)(iVar1 + iVar2 + 4);
    local_4c = *(int *)(iVar1 + iVar2 + 8);
    if (iVar5 == 2) {
      iVar5 = iVar2 + -0xc + iVar1;
      local_58 = *(undefined4 *)(iVar5 + 4);
      local_54 = *(undefined4 *)(iVar5 + 8);
      iVar5 = iVar2 + 0xc + iVar1;
      iVar1 = iVar2 + 0x18 + iVar1;
      local_48 = *(undefined4 *)(iVar5 + 4);
      local_40 = *(undefined4 *)(iVar1 + 4);
      local_44 = *(undefined4 *)(iVar5 + 8);
      local_3c = *(undefined4 *)(iVar1 + 8);
      QBezier::fromPoints(aQStack_38,(QPointF *)&local_58,(QPointF *)&local_50,(QPointF *)&local_48,
                          (QPointF *)&local_40);
      QBezier::toPolygon((float)param_2[4]);
      if (local_60 != param_2[2]) {
        FUN_41ad9c76(&local_5c,&local_60);
        iVar5 = param_2[2];
        param_2[2] = local_5c;
        local_5c = iVar5;
        FUN_41ad9e1c(&local_5c);
      }
      FUN_41ad9e1c(&local_60);
      iVar5 = 1;
      param_2[3] = 1;
      piVar3 = (int *)(param_2[2] + *(int *)(param_2[2] + 0xc));
      local_50 = *piVar3;
      local_4c = piVar3[1];
      param_2[1] = param_2[1] + 2;
    }
    iVar1 = param_2[1];
    *param_1 = iVar5;
    param_1[1] = local_50;
    param_2[1] = iVar1 + 1;
    param_1[2] = local_4c;
  }
  else {
    iVar1 = param_2[2];
    iVar6 = iVar5 + 1;
    piVar3 = (int *)(*(int *)(iVar1 + 0xc) + iVar5 * 8 + iVar1);
    iVar2 = *(int *)(iVar1 + 4);
    iVar1 = *piVar3;
    iVar4 = piVar3[1];
    param_2[3] = iVar6;
    iVar5 = iVar6;
    if (iVar2 <= iVar6) {
      iVar5 = -1;
    }
    param_1[1] = iVar1;
    if (iVar2 <= iVar6) {
      param_2[3] = iVar5;
    }
    param_1[2] = iVar4;
    *param_1 = 1;
  }
  return param_1;
}
