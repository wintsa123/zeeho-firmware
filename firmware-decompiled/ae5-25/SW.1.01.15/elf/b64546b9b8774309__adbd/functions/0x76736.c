// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024c9c、FUN_000766d4、FUN_00076626、FUN_0003d43a、memcpy，使用字符串 "x_name.c"，并访问全局量 DAT_000c5f18，根据条件分支处理。
// 名称：FUN_00076736
// 地址：0x76736
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00076736(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *local_2c;
  undefined4 local_28;
  void *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  void *local_14;
  int local_10;
  int local_c;

  local_24 = (void *)*param_2;
  local_28 = 0;
  local_2c = (undefined4 *)0x0;
  local_14 = local_24;
  local_18 = FUN_00024c9c(&local_28,&local_24,param_3,&DAT_000c5f18,param_5,param_6,param_7,param_8,
                          param_4);
  if (0 < local_18) {
    if (*param_1 != 0) {
      FUN_000766d4(param_1,0);
    }
    iVar1 = FUN_00076626(&local_2c,0);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0003d43a(local_2c[2],(int)local_24 - (int)local_14), iVar1 != 0)) {
      memcpy(*(void **)(local_2c[2] + 4),local_14,(int)local_24 - (int)local_14);
      local_c = 0;
      while (iVar1 = FUN_00040112(local_28), local_c < iVar1) {
        local_1c = FUN_00040136(local_28,local_c);
        local_10 = 0;
        while (iVar1 = FUN_00040112(local_1c), local_10 < iVar1) {
          local_20 = FUN_00040136(local_1c,local_10);
          *(int *)(local_20 + 8) = local_c;
          iVar1 = FUN_0003ffa8(*local_2c,local_20);
          if (iVar1 == 0) goto LAB_0007687c;
          local_10 = local_10 + 1;
        }
        FUN_000400e2(local_1c);
        local_c = local_c + 1;
      }
      FUN_000400e2(local_28);
      local_18 = FUN_00076ac8(local_2c);
      if (local_18 != 0) {
        local_2c[1] = 0;
        *param_1 = (int)local_2c;
        *param_2 = (int)local_24;
        return local_18;
      }
    }
LAB_0007687c:
    if (local_2c != (undefined4 *)0x0) {
      FUN_000765e8(local_2c);
    }
    FUN_00020326(0xd,0x9e,0x3a,"x_name.c",0xdc);
    local_18 = 0;
  }
  return local_18;
}
