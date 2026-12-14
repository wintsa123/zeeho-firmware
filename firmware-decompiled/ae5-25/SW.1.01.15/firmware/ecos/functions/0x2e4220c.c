// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4170e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e4220c
// 地址：0x2e4220c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4220c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  int local_7c [3];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;

  if (*(char *)(param_1 + 0xc6c) == '\0') {
    iVar3 = *(int *)(unaff_gp + 0x7f8);
  }
  else {
    iVar3 = *(int *)(unaff_gp + -0x1ed4c);
  }
  iVar4 = unaff_gp + 0x20134;
  iVar2 = iVar4 + iVar3 * 0x1c;
  *(undefined4 *)(iVar2 + 0x2f8) = *(undefined4 *)(param_1 + 0xc54);
  *(undefined4 *)(iVar2 + 0x2fc) = *(undefined4 *)(param_1 + 0xc58);
  *(undefined4 *)(iVar2 + 0x300) = *(undefined4 *)(param_1 + 0xc5c);
  *(undefined4 *)(iVar2 + 0x304) = *(undefined4 *)(param_1 + 0xc60);
  uVar1 = *(undefined4 *)(param_1 + 0xc68);
  *(undefined4 *)(iVar2 + 0x308) = *(undefined4 *)(param_1 + 0xc64);
  *(undefined4 *)(iVar2 + 0x30c) = uVar1;
  iVar3 = iVar4 + (1 - iVar3) * 0x1c;
  *(undefined4 *)(iVar3 + 0x2f8) = 0x200;
  *(undefined4 *)(iVar3 + 0x2fc) = 0x200;
  *(undefined4 *)(iVar3 + 0x300) = 0x200;
  *(undefined4 *)(iVar3 + 0x304) = 0x200;
  *(undefined4 *)(iVar3 + 0x308) = 0x200;
  *(undefined4 *)(iVar3 + 0x30c) = 0x200;
  if (param_2 != 0) {
    iVar3 = 0;
    do {
      if (iVar3 == 0) {
        local_7c[0] = *(int *)(unaff_gp + 0x7f8);
      }
      else {
        local_7c[0] = *(int *)(unaff_gp + -0x1ed4c);
      }
      iVar2 = iVar4 + local_7c[0] * 0x1c;
      local_7c[2] = *(undefined4 *)(iVar2 + 0x2f8);
      iVar3 = iVar3 + 1;
      local_70 = *(undefined4 *)(iVar2 + 0x2fc);
      local_7c[1] = 1;
      local_6c = *(undefined4 *)(iVar2 + 0x300);
      local_68 = *(undefined4 *)(iVar2 + 0x304);
      local_64 = *(undefined4 *)(iVar2 + 0x308);
      local_60 = *(undefined4 *)(iVar2 + 0x30c);
      FUN_ram_02e4170e(local_7c);
    } while (iVar3 != 3);
  }
  return 0;
}
