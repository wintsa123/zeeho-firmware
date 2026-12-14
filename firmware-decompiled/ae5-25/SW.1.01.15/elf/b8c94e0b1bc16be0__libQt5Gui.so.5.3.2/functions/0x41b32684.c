// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b34b38、FUN_41b34c58、QTextDocument::docHandle、FUN_41b2d50a、FUN_41ae827e，使用字符串 "screen"，并访问全局量 PTR_FUN_41b341d8_1_41bf2110，根据条件分支处理。
// 名称：FUN_41b32684
// 地址：0x41b32684
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_41b32684(undefined4 *param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined **local_3c;
  undefined4 *local_38;
  undefined4 *puStack_34;
  undefined4 local_30;
  int *local_2c;

  iVar2 = *(int *)(param_2[5] + 4);
  local_3c = &PTR_FUN_41b341d8_1_41bf2110;
  uVar6 = 0;
  if (param_2[7] != 0) {
    iVar2 = iVar2 + 1;
  }
  iVar4 = param_2[6];
  *param_1 = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
  puStack_34 = &QArrayData::shared_null;
  local_30 = 0;
  uVar3 = iVar2 + *(int *)(iVar4 + 4);
  uVar5 = QVariant::toSize & 0x7fffffff;
  if ((int)uVar5 < (int)uVar3) {
    uVar6 = 8;
    uVar5 = uVar3;
  }
  else if (((-1 < (int)QVariant::toSize) && ((int)uVar3 < _sinf)) && ((int)uVar3 < (int)uVar5 >> 1))
  {
    uVar6 = 8;
    uVar5 = uVar3;
  }
  local_2c = param_2;
  FUN_41b34b38(&local_38,uVar3,uVar5,uVar6);
  iVar2 = param_2[7];
  if (iVar2 != 0) {
    FUN_41b34c58(&local_38);
    iVar8 = (int)local_38 + local_38[3];
    iVar4 = QTextDocument::docHandle((QTextDocument *)param_2[7]);
    FUN_41b2d50a(iVar8,iVar4 + 0xd4);
  }
  uVar5 = (uint)(iVar2 != 0);
  for (iVar2 = 0; iVar4 = uVar5 * 0x20, iVar2 < *(int *)(param_2[5] + 4); iVar2 = iVar2 + 1) {
    uVar5 = uVar5 + 1;
    FUN_41b34c58(&local_38);
    FUN_41b2d50a((int)local_38 + iVar4 + local_38[3],
                 param_2[5] + iVar2 * 0x24 + *(int *)(param_2[5] + 0xc) + 4);
  }
  for (iVar2 = 0; iVar2 < *(int *)(param_2[6] + 4); iVar2 = iVar2 + 1) {
    FUN_41b34c58(&local_38);
    iVar8 = local_38[3] + iVar4;
    iVar4 = iVar4 + 0x20;
    FUN_41b2d50a((int)local_38 + iVar8,*(int *)(param_2[6] + 0xc) + iVar2 * 0x20 + param_2[6]);
  }
  FUN_41ae827e(&local_44,"screen");
  FUN_41af952c(&puStack_34,local_44,uStack_40);
  iVar2 = *param_2 + param_3 * 0x9c + *(int *)(*param_2 + 0xc);
  if (*(int *)(iVar2 + 0x14) == 2) {
    bVar1 = *(byte *)(iVar2 + 0x29);
    puVar7 = (undefined *)(bVar1 & 4);
    if ((bVar1 & 4) != 0) {
      puVar7 = &DAT_41bcd142;
    }
  }
  else {
    puVar7 = (undefined *)0x0;
  }
  QCss::StyleSelector::declarationsForNode(&local_48,&local_3c,param_3,puVar7);
  uVar6 = *param_1;
  *param_1 = local_48;
  local_48 = uVar6;
  FUN_41b2cde6(&local_44,param_1);
  FUN_41b2caa8(&local_44);
  FUN_41b2caa8(&local_48);
  FUN_41b341d8(&local_3c);
  return param_1;
}
