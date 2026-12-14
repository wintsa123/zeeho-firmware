// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::QPainterPath、QPainterPath::ensureData_helper、FUN_41b747f4、FUN_41b75d88、FUN_41b75d2c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b75dbe
// 地址：0x41b75dbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterPath *
FUN_41b75dbe(QPainterPath *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  QPainterPath *pQVar8;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;

  pQVar8 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  QPainterPath::QPainterPath(param_1);
  if (*(int *)param_1 == 0) {
    QPainterPath::ensureData_helper();
  }
  iVar7 = *(int *)param_1;
  iVar4 = iVar7 + 4;
  if ((int)(*(uint *)(*(int *)(iVar7 + 4) + 8) & 0x7fffffff) < param_2[2]) {
    FUN_41b747f4(iVar4,*(undefined4 *)(*(int *)(iVar7 + 4) + 4),param_2[2],0,pQVar8);
  }
  puVar3 = *(uint **)(iVar7 + 4);
  if (*puVar3 < 2) {
    *(byte *)((int)puVar3 + 0xb) = *(byte *)((int)puVar3 + 0xb) | 0x80;
  }
  puVar5 = (undefined4 *)param_2[1];
  puVar1 = (undefined4 *)FUN_41b75d88(iVar4);
  iVar6 = param_2[1];
  *puVar1 = *puVar5;
  iVar2 = FUN_41b75d88(iVar4);
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar6 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = FUN_41b75d88(iVar4);
    *(undefined4 *)(iVar2 + 8) = 0;
    for (iVar2 = 1; iVar2 < param_2[2]; iVar2 = iVar2 + 1) {
      puVar1 = (undefined4 *)(param_2[1] + iVar2 * 8);
      local_2c = (int *)*puVar1;
      local_28 = puVar1[1];
      local_24 = 1;
      FUN_41b75d2c(iVar4,&local_2c);
    }
  }
  else {
    iVar2 = FUN_41b75d88(iVar4);
    *(undefined4 *)(iVar2 + 8) = *puVar1;
    for (iVar2 = 1; iVar2 < param_2[2]; iVar2 = iVar2 + 1) {
      puVar1 = (undefined4 *)(param_2[1] + iVar2 * 8);
      local_2c = (int *)*puVar1;
      local_28 = puVar1[1];
      local_24 = *(undefined4 *)(*param_2 + iVar2 * 4);
      FUN_41b75d2c(iVar4,&local_2c);
    }
  }
  *(uint *)(iVar7 + 0xc) = ((param_2[3] ^ 0x1000U) & 0x1fff) >> 0xc;
  return param_1;
}
