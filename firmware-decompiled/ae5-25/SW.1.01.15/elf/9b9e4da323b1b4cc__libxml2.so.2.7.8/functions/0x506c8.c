// 功能：实现 xmlValidGetValidElements：查询、读取或获取所需数据；调用 xmlGetDtdElementDesc、xmlNewDocNode、xmlValidGetPotentialChildren、xmlValidateOneElement、xmlStrEqual，操作全局量 LAB_0004bda2_1、DAT_000ab4d8，根据条件分支处理，包含循环遍历。
// 名称：xmlValidGetValidElements
// 地址：0x506c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlValidGetValidElements(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 local_490;
  undefined4 local_48c;
  int local_46c [2];
  undefined1 *puStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 local_428 [257];

  local_46c[0] = 0;
  if ((((param_1 != 0) || (param_2 != 0)) && (param_3 != 0)) && (0 < param_4)) {
    if (param_1 == 0) {
      iVar2 = param_2;
    }
    else {
      iVar2 = param_1;
    }
    uStack_454 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_460 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_45c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar9 = *(int *)(iVar2 + 0x14);
    local_46c[1] = 0;
    puStack_464 = &LAB_0004bda2_1;
    local_458 = 0;
    local_450 = 0;
    local_448 = 0;
    local_440 = 0;
    local_438 = 0;
    local_430 = 0;
    uStack_44c = uStack_454;
    uStack_444 = uStack_454;
    uStack_43c = uStack_454;
    uStack_434 = uStack_454;
    uStack_42c = uStack_454;
    iVar1 = xmlGetDtdElementDesc
                      (*(undefined4 *)(*(int *)(iVar9 + 0x20) + 0x2c),*(undefined4 *)(iVar9 + 8));
    if ((iVar1 != 0) ||
       ((iVar1 = *(int *)(*(int *)(iVar9 + 0x20) + 0x30), iVar1 != 0 &&
        (iVar1 = xmlGetDtdElementDesc(iVar1,*(undefined4 *)(iVar9 + 8)), iVar1 != 0)))) {
      if (param_1 == 0) {
        local_490 = 0;
      }
      else {
        local_490 = *(undefined4 *)(param_1 + 0x18);
      }
      if (param_2 == 0) {
        local_48c = 0;
      }
      else {
        local_48c = *(undefined4 *)(param_2 + 0x1c);
      }
      uVar6 = *(undefined4 *)(iVar9 + 0xc);
      uVar7 = *(undefined4 *)(iVar9 + 0x10);
      iVar2 = xmlNewDocNode(*(undefined4 *)(iVar2 + 0x20),0,&DAT_000ab4d8);
      uVar8 = *(undefined4 *)(iVar2 + 8);
      *(int *)(iVar2 + 0x14) = iVar9;
      *(int *)(iVar2 + 0x18) = param_2;
      *(int *)(iVar2 + 0x1c) = param_1;
      if (param_1 == 0) {
        *(int *)(iVar9 + 0xc) = iVar2;
      }
      else {
        *(int *)(param_1 + 0x18) = iVar2;
      }
      if (param_2 == 0) {
        *(int *)(iVar9 + 0x10) = iVar2;
      }
      else {
        *(int *)(param_2 + 0x1c) = iVar2;
      }
      puVar10 = local_428;
      local_46c[0] = xmlValidGetPotentialChildren
                               (*(undefined4 *)(iVar1 + 0x28),puVar10,local_46c,0x100);
      iVar1 = 0;
      for (iVar11 = 0; iVar5 = iVar1, iVar11 < local_46c[0]; iVar11 = iVar11 + 1) {
        uVar4 = *(undefined4 *)(iVar9 + 0x20);
        *(undefined4 *)(iVar2 + 8) = *puVar10;
        iVar3 = xmlValidateOneElement(local_46c + 1,uVar4,iVar9);
        if (iVar3 != 0) {
          iVar5 = 0;
          while ((iVar1 != iVar5 &&
                 (iVar3 = xmlStrEqual(*puVar10,*(undefined4 *)(param_3 + iVar5 * 4)), iVar3 == 0)))
          {
            iVar5 = iVar5 + 1;
          }
          iVar5 = iVar1 + 1;
          *(undefined4 *)(param_3 + iVar1 * 4) = *puVar10;
          if (param_4 <= iVar5) break;
        }
        puVar10 = puVar10 + 1;
        iVar1 = iVar5;
      }
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x18) = local_490;
      }
      if (param_2 != 0) {
        *(undefined4 *)(param_2 + 0x1c) = local_48c;
      }
      *(undefined4 *)(iVar9 + 0xc) = uVar6;
      *(undefined4 *)(iVar9 + 0x10) = uVar7;
      *(undefined4 *)(iVar2 + 8) = uVar8;
      xmlFreeNode(iVar2);
      return iVar5;
    }
  }
  return -1;
}
