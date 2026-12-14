// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e37c14、FUN_ram_02e37b90，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e4163a
// 地址：0x2e4163a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4163a(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  int local_50 [2];
  undefined2 local_48;
  undefined2 local_46;
  int local_44 [3];
  uint local_38;

  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar3 = *(int *)(unaff_gp + 0x7f8);
  }
  else {
    iVar3 = *(int *)(unaff_gp + -0x1ed4c);
  }
  iVar4 = unaff_gp + 0x20134;
  iVar2 = iVar4 + iVar3 * 0xc;
  *(undefined1 *)(iVar2 + 0x2dd) = *(undefined1 *)(param_1 + 0x19);
  *(undefined1 *)(iVar2 + 0x2de) = *(undefined1 *)(param_1 + 0x1a);
  *(undefined4 *)(iVar2 + 0x2d4) = *(undefined4 *)(param_1 + 0x10);
  *(undefined1 *)(iVar2 + 0x2df) = *(undefined1 *)(param_1 + 0x1b);
  uVar1 = *(undefined2 *)(param_1 + 0x16);
  *(undefined2 *)(iVar2 + 0x2d8) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)(iVar2 + 0x2da) = uVar1;
  iVar3 = iVar4 + (1 - iVar3) * 0xc;
  iVar2 = 0;
  *(undefined1 *)(iVar3 + 0x2dd) = 0xc;
  *(undefined1 *)(iVar3 + 0x2de) = 0xc;
  *(undefined1 *)(iVar3 + 0x2df) = 100;
  *(undefined4 *)(iVar3 + 0x2d4) = 0;
  *(undefined2 *)(iVar3 + 0x2d8) = 0;
  *(undefined2 *)(iVar3 + 0x2da) = 0x200;
  if (param_2 != 0) {
    do {
      if (iVar2 == 0) {
        local_50[0] = *(int *)(unaff_gp + 0x7f8);
      }
      else {
        local_50[0] = *(int *)(unaff_gp + -0x1ed4c);
      }
      iVar3 = iVar4 + local_50[0] * 0xc;
      local_46 = *(undefined2 *)(iVar3 + 0x2d8);
      local_48 = *(undefined2 *)(iVar3 + 0x2da);
      local_44[2] = (int)*(byte *)(iVar3 + 0x2de);
      local_38 = (uint)*(byte *)(iVar3 + 0x2dd);
      local_44[1] = 1;
      local_50[1] = 1;
      iVar2 = iVar2 + 1;
      local_44[0] = local_50[0];
      FUN_ram_02e37c14(local_44);
      FUN_ram_02e37b90(local_50);
    } while (iVar2 != 3);
  }
  return 0;
}
