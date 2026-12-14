// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000401f0、FUN_000295ac、FUN_000401b4、FUN_0003ff6c、FUN_00040112，使用字符串 "x_crl.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00044768
// 地址：0x44768
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00044768(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_28 [6];
  undefined4 *local_10;
  int local_c;

  local_28[0] = param_3;
  iVar1 = FUN_000401f0(*(undefined4 *)(*param_1 + 0x14));
  if (iVar1 == 0) {
    FUN_000295ac(9,6,"x_crl.c",0x1c7);
    FUN_000401b4(*(undefined4 *)(*param_1 + 0x14));
    FUN_000295ac(10,6,"x_crl.c",0x1c9);
  }
  local_c = FUN_0003ff6c(*(undefined4 *)(*param_1 + 0x14),local_28);
  if (-1 < local_c) {
    while (iVar1 = FUN_00040112(*(undefined4 *)(*param_1 + 0x14)), local_c < iVar1) {
      local_10 = (undefined4 *)FUN_00040136(*(undefined4 *)(*param_1 + 0x14),local_c);
      iVar1 = FUN_00022c1e(*local_10,param_3);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = FUN_000446ca(param_1,param_4,local_10);
      if (iVar1 != 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = local_10;
        }
        if (local_10[4] == 8) {
          return 2;
        }
        return 1;
      }
      local_c = local_c + 1;
    }
  }
  return 0;
}
