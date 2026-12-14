// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_0008f4e8、FUN_0008e8c0、FUN_0008ead0、FUN_00066cae，操作全局量 LAB_00067124、LAB_000670fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066f4e
// 地址：0x66f4e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00066f4e(int *param_1,undefined4 param_2,int param_3,uint param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_20 = 0;
  local_24 = 0;
  if (param_7 == 0) {
    param_7 = FUN_0005f732();
    local_14 = param_7;
    if (param_7 == 0) {
      local_18 = 0;
      goto LAB_00067124;
    }
  }
  if ((((param_3 == 0) || (param_4 < 2)) && (param_4 < 3)) &&
     ((param_4 != 0 || (iVar1 = FUN_0008f4e8(param_1), iVar1 == 0)))) {
    local_20 = FUN_0008e8c0(param_1);
    if (((local_20 != 0) &&
        ((local_24 = FUN_0008e8c0(param_1), local_24 != 0 &&
         (iVar1 = FUN_0008ead0(param_1,local_24), iVar1 != 0)))) &&
       ((param_3 == 0 ||
        ((iVar1 = FUN_00066cae(param_1,local_20,param_3,param_1[1],param_7), iVar1 != 0 &&
         (((*(int *)(param_3 + 0xc) == 0 ||
           (iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,local_20,param_7), iVar1 != 0)) &&
          (iVar1 = (**(code **)(*param_1 + 0x54))(param_1,local_24,local_24,local_20,param_7),
          iVar1 != 0)))))))) {
      for (local_1c = 0; local_1c < param_4; local_1c = local_1c + 1) {
        iVar1 = FUN_00066cae(param_1,local_20,*(undefined4 *)(local_1c * 4 + param_6),
                             *(undefined4 *)(local_1c * 4 + param_5),param_7);
        if (((iVar1 == 0) ||
            ((*(int *)(*(int *)(local_1c * 4 + param_6) + 0xc) != 0 &&
             (iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,local_20,param_7), iVar1 == 0)))) ||
           (iVar1 = (**(code **)(*param_1 + 0x54))(param_1,local_24,local_24,local_20,param_7),
           iVar1 == 0)) goto LAB_000670fe;
      }
      iVar1 = FUN_0008e9f4(param_2,local_24);
      if (iVar1 != 0) {
        local_18 = 1;
      }
    }
  }
  else {
    local_18 = FUN_0008fa78(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
LAB_000670fe:
  if (local_20 != 0) {
    FUN_0008e972(local_20);
  }
  if (local_24 != 0) {
    FUN_0008e972(local_24);
  }
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
LAB_00067124:
  return local_18;
}
