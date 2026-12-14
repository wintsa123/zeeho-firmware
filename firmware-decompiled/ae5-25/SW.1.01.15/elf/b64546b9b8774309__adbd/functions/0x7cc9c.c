// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007ded6、FUN_0007e370、FUN_0007ba26、FUN_0007cd34、FUN_0007e1ea，根据条件分支处理，返回处理结果。
// 名称：FUN_0007cc9c
// 地址：0x7cc9c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007cc9c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_94 [16];
  undefined4 local_84;
  undefined4 local_74;
  undefined4 local_40;
  undefined4 *local_18;
  int local_c;

  if (param_1[0x1f] == 0) {
    iVar1 = FUN_0007ded6(auStack_94,*param_1,param_2,param_1[3]);
    if (iVar1 == 0) {
      local_c = -1;
    }
    else {
      local_84 = param_1[4];
      FUN_0007e370(auStack_94,param_1[5]);
      local_74 = param_1[8];
      local_18 = param_1;
      local_c = FUN_0007ba26(auStack_94);
      if (0 < local_c) {
        local_c = FUN_0007cd34(param_1,param_1[0x15],local_40);
      }
      FUN_0007e1ea(auStack_94);
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}
