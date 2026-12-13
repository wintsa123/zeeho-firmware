// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00041d1e
// 地址：0x41d1e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00041d1e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*param_1 == 0) {
    FUN_00020326(6,0x7c,0x83,"evp_enc.c",0x220);
    iVar1 = 0;
  }
  else if (*(int *)(*param_1 + 0x2c) == 0) {
    FUN_00020326(6,0x7c,0x84,"evp_enc.c",0x225);
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_2,param_3,param_4);
    if (iVar1 == -1) {
      FUN_00020326(6,0x7c,0x85,"evp_enc.c",0x22b);
      iVar1 = 0;
    }
  }
  return iVar1;
}
