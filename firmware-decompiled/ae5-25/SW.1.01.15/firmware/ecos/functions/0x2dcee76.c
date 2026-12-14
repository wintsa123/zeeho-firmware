// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce9d4、FUN_ram_02e6869e，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcee76
// 地址：0x2dcee76
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcee76(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar1 = FUN_ram_02dce9d4(param_2);
  if (iVar1 == 0) {
    uVar4 = *(int *)(param_2 + 0x23c) << 10;
    uVar2 = (uVar4 | 0x40000000) >> 10;
    *(uint *)(param_2 + 0x35c) = (uVar4 & 0x3ffffc00) >> 10;
    uVar6 = uVar2 + *(int *)(param_2 + 8) * 0x400;
    iVar5 = uVar2 + (*(int *)(param_2 + 0x360) + 0x3ff) * 0x400;
    *(uint *)(param_2 + 0x350) = uVar2;
    *(int *)(param_2 + 0x36c) = iVar5 + 0x46;
    *(int *)(param_2 + 0x374) = iVar5 + 0xa7;
    *(int *)(param_2 + 0x378) = iVar5 + 0x10a7;
    *(int *)(param_2 + 0x37c) = iVar5 + 0x10a9;
    *(int *)(param_2 + 0x380) = iVar5 + 0x14a9;
    iVar3 = *(int *)(param_2 + 0x390);
    *(int *)(param_2 + 0x364) = iVar5;
    iVar5 = iVar5 + 0x14c9;
    *(int *)(param_2 + 0x388) = iVar5 + iVar3;
    *(int *)(param_2 + 0x38c) = iVar5 + iVar3 + iVar3;
    *(int *)(param_2 + 900) = iVar5;
    uVar2 = iVar5 + iVar3 * 3;
    uVar4 = uVar2 + 1;
    *(uint *)(param_2 + 0x354) = uVar6;
    *(uint *)(param_2 + 0x394) = uVar2 & 0xfffff;
    if (uVar6 < uVar4) {
      FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0x2a8);
      return -4;
    }
    *(uint *)(param_2 + 0x358) = uVar4;
  }
  return iVar1;
}
