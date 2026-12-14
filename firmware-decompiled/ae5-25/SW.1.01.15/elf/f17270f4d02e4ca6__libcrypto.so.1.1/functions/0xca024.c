// 功能：实现 EC_POINT_is_on_curve：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_is_on_curve
// 地址：0xca024
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_is_on_curve(EC_GROUP *group,EC_POINT *point,BN_CTX *ctx)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x6c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x77,0x42,"crypto/ec/ec_lib.c",0x354);
  }
  else {
    if ((*(int *)group == *(int *)point) &&
       ((*(int *)(group + 0x10) == 0 ||
        (*(int *)(point + 4) == 0 || *(int *)(group + 0x10) == *(int *)(point + 4))))) {
                    /* WARNING: Could not recover jumptable at 0x000ca064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    ERR_put_error(0x10,0x77,0x65,"crypto/ec/ec_lib.c",0x358);
  }
  return 0;
}
