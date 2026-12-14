// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_000a8b30、FUN_00021398，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021814
// 地址：0x21814
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00021814(int param_1,int *param_2,byte *param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_3c;

  iVar10 = *(int *)(param_5 + 0x50c);
  local_4c = param_4;
  if ((char)param_2[0x40e] == '\x03') {
    local_3c = (uint)*param_3;
    if (local_3c == 2) {
      local_48 = 1;
      local_4c = param_4 >> 1;
      local_54 = 1;
      iVar5 = 2;
    }
    else if (local_3c == 3) {
      iVar5 = 1;
      local_48 = 1;
      local_3c = 4;
      local_54 = 0;
    }
    else if (local_3c == 1) {
      iVar5 = 4;
      local_4c = param_4 >> 2;
      local_48 = 2;
      local_54 = 3;
    }
    else {
      iVar5 = 1;
      local_48 = 1;
      local_54 = 0;
      local_3c = 1;
    }
    *(undefined1 *)(param_2 + 0x410) = 1;
  }
  else {
    *(undefined1 *)(param_5 + 0x52a) = *(undefined1 *)((int)param_2 + 0x1039);
    iVar5 = param_2[0x40f];
    *(int *)(param_5 + 0x52c) = iVar5;
    if (iVar5 == 2) {
      iVar5 = 8;
      local_4c = param_4 >> 3;
      local_54 = 8 - (uint)*(byte *)(param_2 + 0x410);
      local_3c = 1;
      local_48 = FUN_000a90b0(8,*(byte *)(param_2 + 0x410) + 1);
      if (local_48 < 1) {
        local_48 = 1;
      }
    }
    else {
      iVar5 = 1;
      local_48 = 1;
      local_54 = 0;
      local_3c = 1;
    }
  }
  local_50 = param_2[0x409];
  iVar11 = param_2[param_1 + 0x40c];
  puVar9 = (undefined2 *)(param_5 + 0x510);
  iVar8 = 0;
  iVar7 = param_2[param_1 + 0x40a] + local_54;
  puVar6 = (uint *)(param_2 + 0x405);
  do {
    if (param_1 == 1) {
      piVar1 = param_2 + iVar7 * local_4c + 1;
      if (*(int *)(*param_2 + 0x84) < local_50) {
        FUN_000a8b30(piVar1,local_4c * 4);
      }
      if (0 < local_4c) {
        piVar4 = (int *)(iVar10 + -4);
        piVar2 = piVar1;
        do {
          piVar3 = piVar2 + 1;
          piVar4 = piVar4 + 1;
          *piVar4 = *piVar2;
          piVar2 = piVar3;
        } while (piVar1 + local_4c != piVar3);
      }
      FUN_00021398(*puVar6,iVar10,local_4c);
      *puVar6 = *puVar6 + 1 & 0x1ff;
      *puVar9 = *(undefined2 *)((int)param_2 + (iVar7 * local_3c + 0x800) * 2 + 4);
    }
    iVar7 = iVar7 + 1;
    if (iVar5 <= iVar7) {
      iVar11 = iVar11 + 1;
      iVar7 = local_54;
      if (local_48 <= iVar11) {
        iVar11 = 0;
        local_50 = local_50 + 1;
      }
    }
    iVar8 = iVar8 + 1;
    iVar10 = iVar10 + local_4c * 4;
    puVar9 = puVar9 + local_3c;
  } while (iVar5 != iVar8);
  param_2[param_1 + 0x40a] = iVar7 - local_54;
  param_2[param_1 + 0x40c] = iVar11;
  if (param_1 == 0) {
    param_2[0x409] = local_50;
  }
  return 1;
}
