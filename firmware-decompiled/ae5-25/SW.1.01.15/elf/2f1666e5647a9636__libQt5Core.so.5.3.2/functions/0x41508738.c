// 功能：功能未能确认；可见对 qt_regexp_toCanonical 的调用。
// 名称：FUN_41508738
// 地址：0x41508738
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41508738(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  int local_14;

  *param_1 = 0;
  uVar1 = *(undefined4 *)(param_2 + 8);
  param_1[1] = QArrayData::shared_null;
  param_1[2] = QArrayData::shared_null;
  param_1[0xc] = uVar1;
  iVar2 = *(int *)(param_2 + 4);
  param_1[5] = QArrayData::shared_null;
  param_1[8] = QArrayData::shared_null;
  param_1[9] = QArrayData::shared_null;
  param_1[10] = QArrayData::shared_null;
  *(bool *)(param_1 + 0xd) = iVar2 == 3;
  *(bool *)((int)param_1 + 0x35) = iVar2 == 5;
  param_1[0x12] = QArrayData::shared_null;
  param_1[0x14] = QArrayData::shared_null;
  param_1[0x1a] = 0;
  param_1[0x1d] = QArrayData::shared_null;
  puVar4 = param_1;
  local_14 = param_2;
  FUN_41506f72();
  qt_regexp_toCanonical(&local_14,param_2,*(undefined4 *)(param_2 + 4));
  iVar2 = FUN_415084b2(param_1,*(int *)(local_14 + 0xc) + local_14,*(undefined4 *)(local_14 + 4),
                       local_14,puVar4);
  bVar3 = iVar2 == *(int *)(local_14 + 4);
  *(bool *)((int)param_1 + 0x2e) = bVar3;
  if (!bVar3) {
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    FUN_4150694c(param_1,"missing left delim");
  }
  FUN_414d7bdc(&local_14);
  return param_1;
}
