// 功能：功能未能确认；可见对 xfrm_state_alloc、verify_newpolicy_info 的调用。
// 名称：xfrm_add_acquire
// 地址：0xc06947b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_add_acquire(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar4 = *(int *)(param_3 + 0x14);
  iVar2 = xfrm_state_alloc(&DAT_c082e2c8);
  iVar8 = -0xc;
  iStack_34 = -0xc;
  if (iVar2 != 0) {
    iVar8 = *(int *)(param_3 + 0x54);
    if (iVar8 == 0) {
      uStack_30 = 0;
      uStack_2c = 0;
    }
    else {
      uStack_30 = *(undefined4 *)(iVar8 + 4);
      uStack_2c = *(undefined4 *)(iVar8 + 8);
    }
    uVar11 = uStack_2c;
    uVar6 = uStack_30;
    iStack_34 = verify_newpolicy_info(param_2 + 0x70);
    if ((iStack_34 != 0) ||
       (iVar8 = xfrm_policy_construct_constprop_0(extraout_r2,param_3,&iStack_34), iVar8 == 0)) {
      kfree(iVar2);
      return iStack_34;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    uVar10 = *(undefined4 *)(param_2 + 0x18);
    uVar12 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(iVar2 + 0x24) = uVar10;
    *(undefined4 *)(iVar2 + 0x28) = uVar12;
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 0x2c);
    uVar12 = *(undefined4 *)(param_2 + 0x30);
    uVar10 = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(iVar2 + 0xa0) = uVar3;
    *(undefined4 *)(iVar2 + 0xa4) = uVar12;
    *(undefined4 *)(iVar2 + 0xa8) = uVar10;
    puVar7 = (undefined4 *)(param_2 + 0x38);
    puVar1 = (undefined4 *)(iVar2 + 0x34);
    do {
      puVar13 = puVar1;
      puVar5 = puVar7;
      puVar7 = puVar5 + 4;
      uVar12 = puVar5[1];
      uVar3 = puVar5[2];
      uVar10 = puVar5[3];
      *puVar13 = *puVar5;
      puVar13[1] = uVar12;
      puVar13[2] = uVar3;
      puVar13[3] = uVar10;
      puVar1 = puVar13 + 4;
    } while (puVar7 != (undefined4 *)(param_2 + 0x68));
    uVar3 = puVar5[5];
    puVar13[4] = *puVar7;
    puVar13[5] = uVar3;
    *(undefined4 *)(iVar2 + 0x70) = uVar11;
    *(undefined4 *)(iVar8 + 0x40) = uVar11;
    *(undefined4 *)(iVar2 + 0x6c) = uVar6;
    *(undefined4 *)(iVar8 + 0x3c) = uVar6;
    if (*(char *)(iVar8 + 0x117) != '\0') {
      iVar9 = 0;
      puVar7 = (undefined4 *)(iVar8 + 0x120);
      iVar4 = iVar4 + 4;
      do {
        uVar6 = puVar7[1];
        uVar11 = puVar7[2];
        uVar3 = puVar7[3];
        iVar9 = iVar9 + 1;
        *(undefined4 *)(iVar2 + 0x1c) = *puVar7;
        *(undefined4 *)(iVar2 + 0x20) = uVar6;
        *(undefined4 *)(iVar2 + 0x24) = uVar11;
        *(undefined4 *)(iVar2 + 0x28) = uVar3;
        uVar6 = puVar7[4];
        *(undefined4 *)(iVar2 + 0x30) = puVar7[5];
        *(undefined4 *)(iVar2 + 0x2c) = uVar6;
        *(undefined1 *)(iVar2 + 0x94) = *(undefined1 *)(puVar7 + 0xc);
        *(undefined4 *)(iVar2 + 0x90) = puVar7[0xb];
        *(undefined2 *)(iVar2 + 0x9a) = *(undefined2 *)(iVar4 + 0x18);
        puVar7[0xd] = *(undefined4 *)(param_2 + 0x118);
        puVar7[0xe] = *(undefined4 *)(param_2 + 0x11c);
        puVar7[0xf] = *(undefined4 *)(param_2 + 0x120);
        iStack_34 = km_query(iVar2,puVar7,iVar8);
        puVar7 = puVar7 + 0x10;
        iVar4 = iVar4 + 0x40;
      } while (iVar9 < (int)(uint)*(byte *)(iVar8 + 0x117));
    }
    kfree(iVar2);
    kfree(iVar8);
    iVar8 = 0;
  }
  return iVar8;
}
