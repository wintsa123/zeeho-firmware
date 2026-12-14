// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce9d4、FUN_ram_02e6869e，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dceb0c
// 地址：0x2dceb0c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dceb0c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar6 = *(int *)(param_1 + 0x3b0);
  iVar5 = *(int *)(param_1 + 0x3b8);
  iVar1 = FUN_ram_02dce9d4();
  if (iVar1 == 0) {
    uVar2 = *(int *)(param_1 + 0x23c) << 10;
    uVar3 = (uVar2 | 0x40000000) >> 10;
    *(uint *)(param_1 + 0x3ac) = (uVar2 & 0x3ffffc00) >> 10;
    uVar2 = uVar3 + (iVar6 + 0x3ff) * 0x400;
    uVar4 = uVar3 + *(int *)(param_1 + 8) * 0x400;
    *(uint *)(param_1 + 0x3a0) = uVar3;
    iVar5 = uVar2 + (iVar5 + 0x3ff) * 0x400;
    *(uint *)(param_1 + 0x3b4) = uVar2 & 0xfffff;
    *(int *)(param_1 + 0x3c0) = iVar5 + 0x10;
    *(int *)(param_1 + 0x3c4) = iVar5 + 0x810;
    *(int *)(param_1 + 0x3c8) = iVar5 + 0xc10;
    *(int *)(param_1 + 0x3cc) = iVar5 + 0xc12;
    *(int *)(param_1 + 0x3d0) = iVar5 + 0xc22;
    *(int *)(param_1 + 0x3d4) = iVar5 + 0xd23;
    *(int *)(param_1 + 0x3d8) = iVar5 + 0xe24;
    *(int *)(param_1 + 0x3dc) = iVar5 + 0xe2b;
    *(int *)(param_1 + 0x3e0) = iVar5 + 0xe2d;
    *(int *)(param_1 + 0x3bc) = iVar5;
    uVar2 = iVar5 + 0xe2fU & 0xfffff;
    *(uint *)(param_1 + 0x3a4) = uVar4;
    *(uint *)(param_1 + 0x3e4) = uVar2;
    *(uint *)(unaff_gp + -0x1df80) = uVar2;
    if (uVar4 < iVar5 + 0xe30U) {
      FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0xf9);
      return -4;
    }
    *(uint *)(param_1 + 0x3a8) = iVar5 + 0xe30U;
  }
  return iVar1;
}
