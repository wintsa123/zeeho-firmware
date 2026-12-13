// 功能：功能未能确认；检查条件 param_1[5] != 0。
// 名称：FUN_0007143e
// 地址：0x7143e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007143e(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int local_10;
  int local_c;

  local_10 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[5] != 0) {
      FUN_00071844(param_1);
    }
    if ((param_2 == param_1[1]) && (param_1[3] != 0)) {
      return 1;
    }
    if (param_1[4] != 0) {
      FUN_0003d1ec(param_1[4]);
      param_1[4] = 0;
    }
  }
  if (param_3 == 0) {
    local_c = FUN_0007909e(&local_10,param_2);
  }
  else {
    local_c = FUN_00079100(&local_10,param_3,param_4);
  }
  if ((param_1 == (undefined4 *)0x0) && (local_10 != 0)) {
    FUN_0003d1ec(local_10);
  }
  if (local_c == 0) {
    FUN_00020326(6,0x9e,0x9c,"p_lib.c",0xef);
    uVar1 = 0;
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      param_1[3] = local_c;
      param_1[4] = local_10;
      *param_1 = *(undefined4 *)param_1[3];
      param_1[1] = param_2;
    }
    uVar1 = 1;
  }
  return uVar1;
}
