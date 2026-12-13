// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_00023468
// 地址：0x23468
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00023468(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *local_14 [2];
  int **local_c;

  local_14[0] = param_1;
  if (param_1[1] != 0) {
    local_c = local_14;
    FUN_00023f24(local_c,0);
  }
  *local_14[0] = param_2;
  if (param_2 == 1) {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0xff;
    }
    local_14[0][1] = iVar1;
  }
  else {
    local_14[0][1] = param_3;
  }
  return;
}
