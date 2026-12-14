// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::compare、realloc、operator_new、FUN_41ad6a76、memmove，操作全局量 LAB_41b14eb6、LAB_41b14f48，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b14e64
// 地址：0x41b14e64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

byte * FUN_41b14e64(uint *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar6 = *param_1;
  uVar7 = (int)uVar6 / 2;
  if (uVar6 == 0) {
    iVar3 = 1;
  }
  else {
    uVar9 = 0;
    while( true ) {
      iVar3 = QString::compare(*(int *)(param_1[1] + uVar7 * 4) + 4,param_2,0,param_1[1],param_4);
      if (iVar3 == 0) break;
      if (uVar9 == uVar7) goto LAB_41b14eb6;
      uVar2 = uVar7;
      if (iVar3 < 1) {
        uVar2 = uVar6;
        uVar9 = uVar7;
      }
      uVar6 = uVar2;
      uVar7 = (int)(uVar9 + uVar6) / 2;
    }
    pbVar5 = *(byte **)(param_1[1] + uVar7 * 4);
    if (pbVar5 != (byte *)0x0) goto LAB_41b14f48;
  }
LAB_41b14eb6:
  if ((param_3 & 1) == 0) {
    return (byte *)0x0;
  }
  if (iVar3 < 0) {
    uVar7 = uVar7 + 1;
  }
  if ((*param_1 & 7) == 0) {
    pvVar4 = realloc((void *)param_1[1],(*param_1 + 8 & 0xfffffff8) << 2);
    param_1[1] = (uint)pvVar4;
  }
  pbVar5 = operator_new(0x40);
  *pbVar5 = *pbVar5 & 0xfc;
  *(undefined4 *)(pbVar5 + 4) = *param_2;
  FUN_41ad6a76();
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = param_1[1];
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  pbVar5[0x10] = 0;
  pbVar5[0x11] = 0;
  pbVar5[0x12] = 0;
  pbVar5[0x13] = 0;
  pbVar5[0x14] = 0;
  pbVar5[0x1c] = 0;
  *(undefined4 **)(pbVar5 + 8) = &QListData::shared_null;
  *(undefined4 **)(pbVar5 + 0x18) = &QListData::shared_null;
  pbVar5[0x1d] = 0;
  pbVar5[0x1e] = 0;
  pbVar5[0x1f] = 0;
  pbVar5[0x20] = 0;
  *(undefined4 *)(pbVar5 + 0x21) = uVar1;
  *(undefined4 *)(pbVar5 + 0x25) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar5 + 0x29) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar9 = *param_1;
  pbVar5[0x2d] = 0;
  pbVar5[0x2e] = 0;
  pbVar5[0x2f] = 0;
  pbVar5[0x30] = 0;
  *(undefined4 *)(pbVar5 + 0x31) = uVar1;
  *(undefined4 *)(pbVar5 + 0x35) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar5 + 0x39) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar5[0x37] = 0;
  pbVar5[0x38] = 0;
  pbVar5[0x39] = 0;
  pbVar5[0x3a] = 0;
  *(undefined4 *)(pbVar5 + 0x3b) = uVar1;
  iVar3 = (uVar7 + 1) * 4;
  iVar8 = iVar3 + -4;
  memmove((void *)(uVar6 + iVar3),(void *)(uVar6 + iVar8),(uVar9 - uVar7) * 4);
  *(byte **)(param_1[1] + iVar8) = pbVar5;
  *param_1 = *param_1 + 1;
LAB_41b14f48:
  if ((int)(param_3 << 0x1e) < 0) {
    FUN_41b142bc(pbVar5);
  }
  return pbVar5;
}
