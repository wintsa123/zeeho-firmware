// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000940dc、CARRY4、FUN_00094850、_gfortran_generate_error、SBORROW4，操作全局量 LAB_000974da、LAB_000975c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000973d4
// 地址：0x973d4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000973d4(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  uint local_40;
  uint local_34;

  local_40 = param_5;
  local_34 = param_6;
  if (param_2 == 7) {
    FUN_000940dc(param_1,param_3);
    return;
  }
  iVar10 = *(int *)(param_1 + 0x9c);
  if (param_2 == 6) {
    local_40 = param_4 * param_5;
  }
  uVar3 = param_6 * local_40;
  if (*(int *)(iVar10 + 0x2c) == 3) {
    uVar5 = (**(code **)**(undefined4 **)(iVar10 + 4))(*(undefined4 **)(iVar10 + 4),param_3,uVar3);
    if (-1 < (int)uVar5) {
      iVar10 = *(int *)(param_1 + 0x9c);
      uVar9 = *(uint *)(iVar10 + 0xa8);
      *(uint *)(iVar10 + 0xa8) = uVar9 + uVar5;
      *(uint *)(iVar10 + 0xac) =
           *(int *)(iVar10 + 0xac) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar9,uVar5);
      if (uVar3 != uVar5) {
        FUN_00094850(param_1);
        iVar10 = *(int *)(param_1 + 0x9c);
      }
      goto LAB_000974da;
    }
    goto LAB_000975c4;
  }
  if (*(int *)(iVar10 + 0x2c) == 1) {
    uVar5 = *(uint *)(iVar10 + 0xa0);
    iVar2 = *(int *)(iVar10 + 0xa4);
    puVar11 = *(undefined4 **)(iVar10 + 4);
    if (iVar2 < (int)(uint)(uVar5 < uVar3)) {
      *(undefined4 *)(iVar10 + 0xa0) = 0;
      *(int *)(iVar10 + 0xa4) = iVar2 - ((int)uVar5 >> 0x1f);
      uVar9 = (**(code **)*puVar11)(puVar11,param_3,uVar5);
      if ((int)uVar9 < 0) {
LAB_000975c4:
        _gfortran_generate_error(param_1,5000,0);
        iVar10 = *(int *)(param_1 + 0x9c);
        goto LAB_000974da;
      }
      if (uVar5 == uVar9) goto LAB_0009759e;
    }
    else {
      puVar4 = (undefined4 *)*puVar11;
      *(uint *)(iVar10 + 0xa0) = uVar5 - uVar3;
      *(uint *)(iVar10 + 0xa4) = (iVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3);
      iVar10 = (*(code *)*puVar4)(puVar11,param_3);
      if (iVar10 < 0) goto LAB_000975c4;
    }
  }
  else {
    if ((*(int *)(iVar10 + 0x54) == 0) ||
       (uVar5 = *(uint *)(iVar10 + 0xa0), (int)(uint)(uVar5 < uVar3) <= *(int *)(iVar10 + 0xa4))) {
      bVar1 = false;
      uVar5 = uVar3;
    }
    else {
      bVar1 = true;
    }
    uVar9 = 0;
    while( true ) {
      uVar6 = *(uint *)(iVar10 + 0xb8);
      iVar7 = *(int *)(iVar10 + 0xbc);
      iVar2 = (int)uVar5 >> 0x1f;
      bVar13 = SBORROW4(iVar7,iVar2) != SBORROW4(iVar7 - iVar2,(uint)(uVar6 < uVar5));
      bVar12 = (int)((iVar7 - iVar2) - (uint)(uVar6 < uVar5)) < 0;
      if (bVar12 == bVar13) {
        uVar8 = uVar5;
      }
      else {
        uVar5 = uVar5 - uVar6;
        uVar8 = uVar6;
      }
      puVar11 = (undefined4 *)**(undefined4 **)(iVar10 + 4);
      if (bVar12 == bVar13) {
        uVar5 = 0;
      }
      else {
        iVar2 = (int)uVar8 >> 0x1f;
      }
      *(uint *)(iVar10 + 0xb8) = uVar6 - uVar8;
      *(uint *)(iVar10 + 0xbc) = (iVar7 - iVar2) - (uint)(uVar6 < uVar8);
      uVar14 = (*(code *)*puVar11)(*(undefined4 **)(iVar10 + 4),param_3 + uVar9,uVar8);
      uVar6 = (uint)uVar14;
      uVar9 = uVar9 + uVar6;
      if ((int)uVar6 < 0) {
        _gfortran_generate_error(param_1,5000,0);
        iVar10 = *(int *)(param_1 + 0x9c);
        goto LAB_000974da;
      }
      if (uVar8 != uVar6) {
        _gfortran_generate_error(param_1,0x1399,0);
        iVar10 = *(int *)(param_1 + 0x9c);
        goto LAB_000974da;
      }
      if ((int)uVar5 < 1) {
        iVar10 = *(int *)(param_1 + 0x9c);
        uVar5 = *(uint *)(iVar10 + 0xa0);
        *(uint *)(iVar10 + 0xa0) = uVar5 - uVar9;
        *(uint *)(iVar10 + 0xa4) =
             (*(int *)(iVar10 + 0xa4) - ((int)uVar9 >> 0x1f)) - (uint)(uVar5 < uVar9);
        if (!bVar1) goto LAB_000974da;
        goto LAB_0009759e;
      }
      if (*(int *)(*(int *)(param_1 + 0x9c) + 0xc0) == 0) break;
      iVar10 = DAT_000c49c4;
      if (DAT_000c49c4 == 0) {
        iVar10 = 4;
      }
      FUN_00093984(param_1,(int)((ulonglong)uVar14 >> 0x20),iVar10);
      FUN_00094f90(param_1,1);
      iVar10 = *(int *)(param_1 + 0x9c);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18) = 0;
    iVar10 = DAT_000c49c4;
    if (DAT_000c49c4 == 0) {
      iVar10 = 4;
    }
    FUN_00093984(param_1,&DAT_000c49ac,iVar10,0);
LAB_0009759e:
    _gfortran_generate_error(param_1,0x1398,0);
  }
  iVar10 = *(int *)(param_1 + 0x9c);
LAB_000974da:
  if (param_4 == 1 || *(int *)(iVar10 + 0x50) != 1) {
    return;
  }
  if (param_2 == 6) {
    local_40 = param_4;
    local_34 = uVar3;
  }
  else if (param_2 == 4) {
    local_40 = local_40 >> 1;
    local_34 = param_6 << 1;
  }
  FUN_00093b14(param_3,param_3,local_40,local_34);
  return;
}
