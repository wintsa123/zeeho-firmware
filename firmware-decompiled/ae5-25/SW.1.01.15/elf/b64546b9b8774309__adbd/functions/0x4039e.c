// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000acb88、FUN_00040606、FUN_00040844、FUN_00029df8，使用字符串 "lhash.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004039e
// 地址：0x4039e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004039e(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_20 [2];
  int *local_18;
  undefined4 local_14;

  *(undefined4 *)(param_1 + 0x5c) = 0;
  uVar3 = *(uint *)(param_1 + 0x1c);
  uVar1 = FUN_000acb88(*(int *)(param_1 + 0x24) << 8,*(undefined4 *)(param_1 + 0xc));
  if (uVar3 <= uVar1) {
    FUN_00040606(param_1);
  }
  local_18 = (int *)FUN_00040844(param_1,param_2,local_20);
  if (*local_18 == 0) {
    puVar2 = (undefined4 *)FUN_00029df8(0xc,"lhash.c",0xc1);
    if (puVar2 == (undefined4 *)0x0) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      return 0;
    }
    *puVar2 = param_2;
    puVar2[1] = 0;
    puVar2[2] = local_20[0];
    *local_18 = (int)puVar2;
    local_14 = 0;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    local_14 = *(undefined4 *)*local_18;
    *(undefined4 *)*local_18 = param_2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  return local_14;
}
