// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0002e0ee、FUN_0005f7c8、FUN_0005f884、FUN_0008c7e0，操作全局量 LAB_0008d500，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008d412
// 地址：0x8d412
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0008d412(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int local_10;
  uint local_c;

  local_c = 0;
  if (param_3[1] == 0) {
    local_c = FUN_0002e2f2(param_1,1);
  }
  else if ((param_3[1] == 1) && (*(int *)*param_3 == 1)) {
    iVar1 = FUN_0002e0ee(param_1,param_2);
    local_c = (uint)(iVar1 != 0);
  }
  else {
    FUN_0005f7c8(param_5);
    iVar1 = FUN_0005f884(param_5);
    if ((iVar1 != 0) && (iVar2 = FUN_0008c7e0(iVar1,param_2,param_4), iVar2 != 0)) {
      local_10 = FUN_0002dd30(param_3);
      for (local_10 = local_10 + -2; -1 < local_10; local_10 = local_10 + -1) {
        iVar2 = FUN_0008ceaa(iVar1,iVar1,param_4,param_5);
        if ((iVar2 == 0) ||
           ((iVar2 = FUN_0002e7f2(param_3,local_10), iVar2 != 0 &&
            (iVar2 = FUN_0008cc0c(iVar1,iVar1,param_2,param_4,param_5), iVar2 == 0))))
        goto LAB_0008d500;
      }
      iVar1 = FUN_0002e0ee(param_1,iVar1);
      if (iVar1 != 0) {
        local_c = 1;
      }
    }
LAB_0008d500:
    FUN_0005f82e(param_5);
  }
  return local_c;
}
