// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000399b0、FUN_0007a260、av_frame_copy_props、CARRY4，操作全局量 LAB_0007929a、LAB_0007931e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00079260
// 地址：0x79260
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00079260(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;

  iVar7 = *(int *)(param_1 + 0x2c);
  if (*(uint *)(iVar7 + 8) == 0xffffffff) {
    uVar5 = 1;
    if (*(int *)(*(int *)(iVar7 + 0x14) + 0x128) != 0) {
      uVar5 = *(uint *)(*(int *)(iVar7 + 0x14) + 300);
    }
  }
  else {
    uVar5 = *(uint *)(iVar7 + 8) ^ 1;
  }
  local_2c = uVar5;
  if (param_2 == 0) {
    local_30 = uVar5 ^ 1;
    iVar8 = *(int *)(iVar7 + 0x20);
    iVar4 = iVar7;
    local_40 = iVar8;
    if (*(char *)(*(int *)(iVar7 + 0x2c) + 4) != '\0') {
LAB_0007929a:
      iVar6 = local_40;
      local_38 = *(int *)(local_40 + 0x44);
      local_34 = *(int *)(local_40 + 0x48);
      uVar5 = 0;
      while( true ) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x30) + 0x1c);
        iVar8 = local_34;
        if (iVar9 <= local_34) {
          iVar8 = iVar9;
        }
        local_3c = uVar5;
        (*(code *)**(undefined4 **)(param_1 + 0x38))(param_1,0x793d5,&local_40,0,iVar8);
        iVar8 = *(int *)(iVar4 + 0x2c);
        uVar2 = uVar5 + 1;
        if ((int)(uint)*(byte *)(iVar8 + 4) <= (int)uVar2) break;
        local_38 = *(int *)(iVar6 + 0x44);
        local_34 = *(int *)(iVar6 + 0x48);
        bVar1 = uVar5 < 2;
        uVar5 = uVar2;
        if (bVar1) {
          local_38 = -(-local_38 >> *(sbyte *)(iVar8 + 5));
          local_34 = -(-local_34 >> *(sbyte *)(iVar8 + 6));
        }
      }
      iVar8 = *(int *)(iVar7 + 0x20);
      if (param_2 != 0) goto LAB_0007931e;
    }
    uVar3 = FUN_000399b0(**(undefined4 **)(param_1 + 0x20),iVar8);
    uVar5 = *(uint *)(iVar7 + 4) & 1;
  }
  else {
    iVar4 = **(int **)(param_1 + 0x20);
    iVar4 = FUN_0007a260(iVar4,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
    *(int *)(iVar7 + 0x20) = iVar4;
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
    av_frame_copy_props(iVar4,*(undefined4 *)(iVar7 + 0x14));
    iVar4 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(iVar7 + 0x20);
    iVar6 = *(int *)(iVar4 + 0x2c);
    *(undefined4 *)(iVar8 + 0x128) = 0;
    local_40 = iVar8;
    local_30 = uVar5;
    if (*(char *)(iVar6 + 4) != '\0') goto LAB_0007929a;
LAB_0007931e:
    uVar2 = *(uint *)(*(int *)(iVar7 + 0x18) + 0x88);
    iVar6 = *(int *)(*(int *)(iVar7 + 0x18) + 0x8c);
    uVar5 = *(uint *)(*(int *)(iVar7 + 0x14) + 0x88);
    iVar4 = *(int *)(*(int *)(iVar7 + 0x14) + 0x8c);
    if (iVar4 == -0x80000000 && uVar5 == 0 || iVar6 == -0x80000000 && uVar2 == 0) {
      *(undefined4 *)(iVar8 + 0x88) = 0;
      *(undefined4 *)(iVar8 + 0x8c) = 0x80000000;
    }
    else {
      *(uint *)(iVar8 + 0x88) = uVar5 + uVar2;
      *(uint *)(iVar8 + 0x8c) = iVar4 + iVar6 + (uint)CARRY4(uVar5,uVar2);
    }
    uVar3 = FUN_000399b0(**(undefined4 **)(param_1 + 0x20),iVar8);
    uVar5 = 0;
  }
  *(uint *)(iVar7 + 0x10) = uVar5;
  return uVar3;
}
