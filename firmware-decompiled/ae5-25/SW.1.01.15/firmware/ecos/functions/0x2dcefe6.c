// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce9d4、FUN_ram_02e6869e，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcefe6
// 地址：0x2dcefe6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcefe6(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  iVar1 = FUN_ram_02dce9d4(param_2);
  if (iVar1 == 0) {
    uVar3 = *(int *)(param_2 + 0x23c) << 10;
    uVar4 = (uVar3 | 0x40000000) >> 10;
    *(uint *)(param_2 + 0x35c) = (uVar3 & 0x3ffffc00) >> 10;
    uVar5 = uVar4 + *(int *)(param_2 + 8) * 0x400;
    uVar3 = uVar4 + (*(int *)(param_2 + 0x360) + 0x3ff) * 0x400;
    *(uint *)(param_2 + 0x350) = uVar4;
    *(uint *)(param_2 + 0x364) = uVar3 & 0xfffff;
    iVar2 = uVar3 + (*(int *)(param_2 + 0x368) + 0x3ff) * 0x400;
    *(int *)(param_2 + 0x370) = iVar2 + 0x10;
    *(int *)(param_2 + 0x374) = iVar2 + 0x1010;
    *(int *)(param_2 + 0x378) = iVar2 + 0x1410;
    *(int *)(param_2 + 0x37c) = iVar2 + 0x1810;
    *(int *)(param_2 + 0x380) = iVar2 + 0x1fb8;
    *(int *)(param_2 + 900) = iVar2 + 0x1fc0;
    *(int *)(param_2 + 0x388) = iVar2 + 0x1fc2;
    *(int *)(param_2 + 0x38c) = iVar2 + 0x1fc3;
    *(int *)(param_2 + 0x36c) = iVar2;
    uVar3 = iVar2 + 0x1fc4U & 0xfffff;
    *(uint *)(param_2 + 0x354) = uVar5;
    *(uint *)(param_2 + 0x390) = uVar3;
    *(uint *)(unaff_gp + -0x1df80) = uVar3;
    if (uVar5 < iVar2 + 0x1fc5U) {
      FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0x365);
      return -4;
    }
    *(uint *)(param_2 + 0x358) = iVar2 + 0x1fc5U;
  }
  return iVar1;
}
