// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce9d4、FUN_ram_02e6869e，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcf18e
// 地址：0x2dcf18e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcf18e(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  iVar1 = FUN_ram_02dce9d4(param_2);
  if (iVar1 == 0) {
    uVar2 = *(int *)(param_2 + 0x23c) << 10;
    uVar3 = (uVar2 | 0x40000000) >> 10;
    *(uint *)(param_2 + 0x35c) = (uVar2 & 0x3ffffc00) >> 10;
    uVar5 = uVar3 + *(int *)(param_2 + 8) * 0x400;
    *(uint *)(param_2 + 0x350) = uVar3;
    uVar3 = uVar3 + (*(int *)(param_2 + 0x360) + 0x3ff) * 0x400;
    *(uint *)(param_2 + 0x364) = uVar3 & 0xfffff;
    uVar3 = uVar3 + (*(int *)(param_2 + 0x368) + 0x3ff) * 0x400;
    *(uint *)(param_2 + 0x36c) = uVar3 & 0xfffff;
    *(uint *)(param_2 + 0x354) = uVar5;
    uVar3 = uVar3 + (*(int *)(param_2 + 0x370) + 0x3ff) * 0x400;
    *(uint *)(param_2 + 0x374) = uVar3 & 0xfffff;
    uVar3 = uVar3 + (*(int *)(param_2 + 0x378) + 0x3ff) * 0x400;
    *(uint *)(param_2 + 0x37c) = uVar3 & 0xfffff;
    iVar4 = uVar3 + (*(int *)(param_2 + 0x380) + 0x3ff) * 0x400;
    *(int *)(param_2 + 0x388) = iVar4 + 0x800;
    *(int *)(param_2 + 900) = iVar4;
    uVar2 = iVar4 + 0x802U & 0xfffff;
    *(uint *)(param_2 + 0x39c) = uVar2;
    *(uint *)(unaff_gp + -0x1df80) = uVar2;
    if (uVar5 < iVar4 + 0x803U) {
      FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0x420);
      return -4;
    }
    *(uint *)(param_2 + 0x358) = iVar4 + 0x803U;
  }
  return iVar1;
}
