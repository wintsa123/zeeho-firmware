// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040c02、FUN_000216a8、FUN_00040c6e、FUN_00040e52、FUN_00040e9c，操作全局量 LAB_00069820，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069700
// 地址：0x69700
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00069700(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_74 [64];
  undefined1 auStack_34 [24];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_14 = 0xffffffff;
  FUN_00040c02(auStack_34);
  local_18 = FUN_000216a8(param_5);
  if (-1 < local_18) {
    local_c = 0;
    while (local_10 < param_2) {
      local_1c = (undefined1)((uint)local_c >> 0x18);
      local_1b = (undefined1)((uint)local_c >> 0x10);
      local_1a = (undefined1)((uint)local_c >> 8);
      local_19 = (undefined1)local_c;
      iVar1 = FUN_00040c6e(auStack_34,param_5,0);
      if (((iVar1 == 0) || (iVar1 = FUN_00040e52(auStack_34,param_3,param_4), iVar1 == 0)) ||
         (iVar1 = FUN_00040e52(auStack_34,&local_1c,4), iVar1 == 0)) goto LAB_00069820;
      if (param_2 < local_18 + local_10) {
        iVar1 = FUN_00040e9c(auStack_34,auStack_74,0);
        if (iVar1 == 0) goto LAB_00069820;
        memcpy((void *)(param_1 + local_10),auStack_74,param_2 - local_10);
        local_10 = param_2;
      }
      else {
        iVar1 = FUN_00040e9c(auStack_34,param_1 + local_10,0);
        if (iVar1 == 0) goto LAB_00069820;
        local_10 = local_18 + local_10;
      }
      local_c = local_c + 1;
    }
    local_14 = 0;
  }
LAB_00069820:
  FUN_0004113e(auStack_34);
  return local_14;
}
