// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：EC_POINT_set_to_infinity
// 地址：0x1fe824
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_set_to_infinity(EC_GROUP *group,EC_POINT *point)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x38);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x7f,0x42,"ec_lib.c",0x385);
    return 0;
  }
  if (*(int *)group == *(int *)point) {
                    /* WARNING: Could not recover jumptable at 0x001fe83a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  ERR_put_error(0x10,0x7f,0x65,"ec_lib.c",0x389);
  return 0;
}
