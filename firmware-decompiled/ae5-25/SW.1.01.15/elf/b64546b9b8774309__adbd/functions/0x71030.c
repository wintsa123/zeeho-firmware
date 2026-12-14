// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_00040f42、FUN_00040e9c、FUN_0004113e、FUN_00020326，使用字符串 "p_verify.c"，并访问全局量 LAB_0007112e，根据条件分支处理。
// 名称：FUN_00071030
// 地址：0x71030
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00071030(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined1 auStack_7c [24];
  undefined4 local_64;
  undefined1 auStack_60 [64];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_18 = 0;
  FUN_00040c02(auStack_7c);
  FUN_00040f42(auStack_7c,param_1);
  FUN_00040e9c(auStack_7c,auStack_60,&local_64);
  FUN_0004113e(auStack_7c);
  if ((*(uint *)(*param_1 + 0xc) & 4) == 0) {
    local_14 = 0;
    while( true ) {
      if ((3 < local_14) || (local_1c = *(int *)((local_14 + 10) * 4 + *param_1 + 4), local_1c == 0)
         ) goto LAB_0007112e;
      if (local_1c == *param_4) break;
      local_14 = local_14 + 1;
    }
    local_18 = 1;
LAB_0007112e:
    if (local_18 == 0) {
      FUN_00020326(6,0x6c,0x6e,"p_verify.c",0x6b);
      local_14 = 0xffffffff;
    }
    else if (*(int *)(*param_1 + 0x28) == 0) {
      FUN_00020326(6,0x6c,0x69,"p_verify.c",0x70);
      local_14 = 0;
    }
    else {
      local_14 = (**(code **)(*param_1 + 0x28))
                           (*(undefined4 *)*param_1,auStack_60,local_64,param_2,param_3,param_4[5]);
    }
  }
  else {
    local_20 = 0;
    local_14 = 0xffffffff;
    local_20 = FUN_0004242c(param_4,0);
    if (((local_20 != 0) && (iVar1 = FUN_00072956(local_20), 0 < iVar1)) &&
       (iVar1 = FUN_00042666(local_20,0xffffffff,0xf8,1,0,*param_1), 0 < iVar1)) {
      local_14 = FUN_000729c8(local_20,param_2,param_3,auStack_60,local_64);
    }
    FUN_000425f6(local_20);
  }
  return local_14;
}
