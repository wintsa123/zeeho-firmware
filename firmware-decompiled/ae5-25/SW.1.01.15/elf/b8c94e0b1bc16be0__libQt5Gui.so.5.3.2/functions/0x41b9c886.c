// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9a834，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9c886
// 地址：0x41b9c886
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c886(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,code *param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;

  iVar6 = param_2;
  while (iVar6 < (param_3 + -1) / 2) {
    iVar7 = (iVar6 + 1) * 2;
    iVar1 = (iVar6 + 1) * 0x28;
    iVar1 = FUN_41b9a834(param_9,iVar1 + param_1,iVar1 + -0x14 + param_1);
    if (iVar1 != 0) {
      iVar7 = iVar7 + -1;
    }
    puVar8 = (undefined4 *)(iVar7 * 0x14 + param_1);
    puVar5 = (undefined4 *)(iVar6 * 0x14 + param_1);
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    *puVar5 = *puVar8;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5[4] = puVar8[4];
    iVar6 = iVar7;
  }
  if ((-1 < param_3 << 0x1f) && (iVar6 == (param_3 + -2) / 2)) {
    puVar5 = (undefined4 *)(iVar6 * 0x14 + param_1);
    iVar1 = (iVar6 + 1) * 0x28 + param_1;
    uVar2 = *(undefined4 *)(iVar1 + -0x10);
    uVar3 = *(undefined4 *)(iVar1 + -0xc);
    uVar4 = *(undefined4 *)(iVar1 + -8);
    *puVar5 = *(undefined4 *)(iVar1 + -0x14);
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5[4] = *(undefined4 *)(iVar1 + -4);
    iVar6 = (iVar6 + 1) * 2 + -1;
  }
  uStack_40 = param_5;
  uStack_3c = param_6;
  uStack_38 = param_7;
  iVar1 = (iVar6 + -1) - (iVar6 + -1 >> 0x1f);
  local_34 = param_8;
  local_44 = param_4;
  while( true ) {
    iVar7 = iVar1 >> 1;
    puVar5 = (undefined4 *)(iVar6 * 0x14 + param_1);
    if (iVar6 <= param_2) break;
    puVar8 = (undefined4 *)(iVar7 * 0x14 + param_1);
    iVar6 = (*param_9)(puVar8,&local_44);
    if (iVar6 == 0) break;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    *puVar5 = *puVar8;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5[4] = puVar8[4];
    iVar1 = (iVar7 + -1) - (iVar7 + -1 >> 0x1f);
    iVar6 = iVar7;
  }
  *puVar5 = local_44;
  puVar5[1] = uStack_40;
  puVar5[2] = uStack_3c;
  puVar5[3] = uStack_38;
  puVar5[4] = local_34;
  return;
}
