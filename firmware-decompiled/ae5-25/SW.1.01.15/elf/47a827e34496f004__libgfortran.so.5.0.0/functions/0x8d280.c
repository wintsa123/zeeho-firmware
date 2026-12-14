// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cdb0、FUN_000946f0、_gfortran_generate_error，操作全局量 LAB_0008d2b8、LAB_0008d3aa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008d280
// 地址：0x8d280
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0008d280(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int extraout_r1;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  uint local_20;
  uint local_1c [2];

  local_20 = FUN_0008cdb0();
  if (local_20 != 0) {
    return local_20;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar7 = *(int *)(param_1 + 0x9c);
    iVar2 = *(int *)(iVar7 + 0xa0);
    iVar4 = *(int *)(iVar7 + 0xa4);
    if ((int)(uint)(iVar2 == 0) <= iVar4) goto LAB_0008d2b8;
    if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x19) < 0) {
      return 0xffffffff;
    }
LAB_0008d3aa:
    bVar6 = true;
    local_20 = 10;
    *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) | 0x40;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x19) < 0) {
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_1 + 0x9c);
    if (*(int *)(iVar7 + 0xa0) == 0 && *(int *)(iVar7 + 0xa4) == 0) {
      local_20 = 10;
      lVar8 = FUN_000946f0(param_1,*(undefined4 *)(iVar7 + 0xe8),local_1c);
      if (local_1c[0] == 0) {
        piVar3 = *(int **)(*(int *)(param_1 + 0x9c) + 4);
        lVar8 = lVar8 * *(longlong *)(*(int *)(param_1 + 0x9c) + 0x88);
        pcVar5 = *(code **)(*piVar3 + 8);
        (*pcVar5)(piVar3,pcVar5,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),0);
        if (extraout_r1 < 0) {
          return 0xffffffff;
        }
        iVar2 = *(int *)(param_1 + 0x9c);
        *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar2 + 0x88);
        *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar2 + 0x8c);
      }
      else {
        *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) | 0x40;
      }
      bVar6 = local_20 == 0xffffffff || local_20 == 10;
      goto LAB_0008d308;
    }
    if (*(int *)(iVar7 + 0xa4) < (int)(uint)(*(int *)(iVar7 + 0xa0) == 0)) goto LAB_0008d3e2;
LAB_0008d2b8:
    puVar1 = *(undefined4 **)(iVar7 + 4);
    if (*(int *)(iVar7 + 0x1cc) == 4) {
      iVar2 = (**(code **)*puVar1)(puVar1,&local_20,1);
    }
    else {
      iVar2 = (**(code **)*puVar1)(puVar1,local_1c);
      local_20 = local_1c[0] & 0xff;
    }
    if (iVar2 < 0) {
      _gfortran_generate_error(param_1,5000,0);
      return 0;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x19) < 0) {
        return 0xffffffff;
      }
      iVar7 = *(int *)(param_1 + 0x9c);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar7 + 0xa0);
        iVar4 = *(int *)(iVar7 + 0xa4);
        goto LAB_0008d3aa;
      }
    }
    else {
      if (iVar2 == 0) {
LAB_0008d3e2:
        _gfortran_generate_error(param_1,0x1395,0);
        return 0;
      }
      iVar7 = *(int *)(param_1 + 0x9c);
    }
    iVar2 = *(int *)(iVar7 + 0xa0);
    iVar4 = *(int *)(iVar7 + 0xa4);
    if (local_20 == 10 || local_20 == 0xffffffff) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
  }
  *(int *)(iVar7 + 0xa0) = iVar2 + -1;
  *(uint *)(iVar7 + 0xa4) = iVar4 + -1 + (uint)(iVar2 != 0);
LAB_0008d308:
  *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) & 0x7f | bVar6 << 7;
  return local_20;
}
