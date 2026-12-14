// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_0006e784、FUN_0006d420、FUN_000404fc、FUN_00029df8，使用字符串 "eng_table.c"，并访问全局量 LAB_0006e926，根据条件分支处理。
// 名称：FUN_0006e7d4
// 地址：0x6e7d4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0006e7d4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_38;
  undefined4 local_24 [4];
  undefined4 *local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  FUN_000295ac(9,0x1e,"eng_table.c",0x87);
  if (*param_1 == 0) {
    local_10 = 1;
  }
  iVar1 = FUN_0006e784(param_1,1);
  if (iVar1 != 0) {
    local_38 = param_4;
    if (local_10 != 0) {
      FUN_0006d420(param_2);
    }
    while (param_5 != 0) {
      local_24[0] = *local_38;
      local_14 = (undefined4 *)FUN_000404fc(*param_1,local_24);
      if (local_14 == (undefined4 *)0x0) {
        local_14 = (undefined4 *)FUN_00029df8(0x10,"eng_table.c",0x95);
        if (local_14 == (undefined4 *)0x0) goto LAB_0006e926;
        local_14[3] = 1;
        *local_14 = *local_38;
        uVar2 = FUN_0003fc74();
        local_14[1] = uVar2;
        if (local_14[1] == 0) {
          FUN_0002a054(local_14);
          goto LAB_0006e926;
        }
        local_14[2] = 0;
        FUN_0004039e(*param_1,local_14);
      }
      FUN_0003fdf6(local_14[1],param_3);
      iVar1 = FUN_0003ffa8(local_14[1],param_3);
      if (iVar1 == 0) goto LAB_0006e926;
      local_14[3] = 0;
      if (param_6 != 0) {
        iVar1 = FUN_0003d0a6(param_3);
        if (iVar1 == 0) {
          FUN_00020326(0x26,0xb8,0x6d,"eng_table.c",0xad);
          goto LAB_0006e926;
        }
        if (local_14[2] != 0) {
          FUN_0003d0f0(local_14[2],0);
        }
        local_14[2] = param_3;
        local_14[3] = 1;
      }
      local_38 = local_38 + 1;
      param_5 = param_5 + -1;
    }
    local_c = 1;
  }
LAB_0006e926:
  FUN_000295ac(10,0x1e,"eng_table.c",0xba);
  return local_c;
}
