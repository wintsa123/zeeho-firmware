// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：EC_POINT_get_affine_coordinates_GF2m
// 地址：0x1fe980
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 EC_POINT_get_affine_coordinates_GF2m(int *param_1,int *param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0xb7,0x42,"ec_lib.c",0x401);
    return 0;
  }
  if (*param_1 == *param_2) {
                    /* WARNING: Could not recover jumptable at 0x001fe998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  ERR_put_error(0x10,0xb7,0x65,"ec_lib.c",0x406);
  return 0;
}
