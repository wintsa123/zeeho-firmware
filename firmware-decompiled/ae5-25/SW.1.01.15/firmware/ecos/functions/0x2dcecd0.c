// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce9d4、FUN_ram_02e6869e，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcecd0
// 地址：0x2dcecd0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcecd0(undefined4 param_1,int param_2)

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
    uVar3 = uVar4 + (*(int *)(param_2 + 0x360) + 0x3ff) * 0x400;
    uVar5 = uVar4 + *(int *)(param_2 + 8) * 0x400;
    *(uint *)(param_2 + 0x350) = uVar4;
    uVar4 = uVar3 + (*(int *)(param_2 + 0x368) + 0x3ff) * 0x400;
    *(uint *)(param_2 + 0x364) = uVar3 & 0xfffff;
    *(uint *)(param_2 + 0x36c) = uVar4 & 0xfffff;
    iVar2 = uVar4 + (*(int *)(param_2 + 0x370) + 0x3ff) * 0x400;
    *(int *)(param_2 + 0x378) = iVar2 + 0x1000;
    *(int *)(param_2 + 0x37c) = iVar2 + 0x1002;
    *(int *)(param_2 + 0x380) = iVar2 + 0x1022;
    *(int *)(param_2 + 900) = iVar2 + 0x10a2;
    *(int *)(param_2 + 0x388) = iVar2 + 0x10aa;
    *(int *)(param_2 + 0x374) = iVar2;
    uVar3 = iVar2 + 0x14aaU & 0xfffff;
    *(uint *)(param_2 + 0x354) = uVar5;
    *(uint *)(param_2 + 0x38c) = uVar3;
    *(uint *)(unaff_gp + -0x1df80) = uVar3;
    if (uVar5 < iVar2 + 0x14abU) {
      FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0x1c9);
      return -4;
    }
    *(uint *)(param_2 + 0x358) = iVar2 + 0x14abU;
  }
  return iVar1;
}
