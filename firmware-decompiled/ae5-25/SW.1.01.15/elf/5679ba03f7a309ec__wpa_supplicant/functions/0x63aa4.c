// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000d126c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00063aa4
// 地址：0x63aa4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00063aa4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_14;
  int iStack_10;

  if ((((*(uint *)(param_1 + 0x1c0) < 6) || (iVar3 = *(int *)(param_1 + 0xf4), iVar3 == 0)) ||
      (*(int *)(iVar3 + 0x2e0) != param_2)) ||
     ((*(size_t *)(iVar3 + 0x14) != *(size_t *)(param_3 + 0x4c) ||
      (local_14 = param_2, iStack_10 = param_3,
      local_14 = memcmp(*(void **)(iVar3 + 0x10),(void *)(param_3 + 0x2c),*(size_t *)(iVar3 + 0x14))
      , local_14 != 0)))) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_000d126c(param_1,&local_14);
    if ((iVar1 == 0) || (local_14 == 0)) {
      uVar2 = 1;
    }
    else if (*(int *)(iVar3 + 0xc) < *(int *)(local_14 + 0xc)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
