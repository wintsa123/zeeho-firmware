// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d636、FUN_00029df8、FUN_0003fc74、FUN_0003ffa8、FUN_00020326，使用字符串 "v3_utl.c"，并访问全局量 LAB_00082868，根据条件分支处理。
// 名称：FUN_000827bc
// 地址：0x827bc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000827bc(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined4 *local_c;

  local_c = (undefined4 *)0x0;
  local_10 = 0;
  local_14 = 0;
  if ((((param_1 == 0) || (local_10 = FUN_0003d636(param_1), local_10 != 0)) &&
      ((param_2 == 0 || (local_14 = FUN_0003d636(param_2), local_14 != 0)))) &&
     (local_c = (undefined4 *)FUN_00029df8(0xc,"v3_utl.c",0x58), local_c != (undefined4 *)0x0)) {
    if (*param_3 == 0) {
      iVar1 = FUN_0003fc74();
      *param_3 = iVar1;
      if (*param_3 == 0) goto LAB_00082868;
    }
    *local_c = 0;
    local_c[1] = local_10;
    local_c[2] = local_14;
    iVar1 = FUN_0003ffa8(*param_3,local_c);
    if (iVar1 != 0) {
      return 1;
    }
  }
LAB_00082868:
  FUN_00020326(0x22,0x69,0x41,"v3_utl.c",0x60);
  if (local_c != (undefined4 *)0x0) {
    FUN_0002a054(local_c);
  }
  if (local_10 != 0) {
    FUN_0002a054(local_10);
  }
  if (local_14 != 0) {
    FUN_0002a054(local_14);
  }
  return 0;
}
