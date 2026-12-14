// 功能：实现 EC_GROUP_get_curve_GF2m：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_GROUP_get_curve_GF2m
// 地址：0xc972c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_GROUP_get_curve_GF2m(int *param_1)

{
  undefined4 uVar1;

  if (*(code **)(*param_1 + 0x1c) == (code *)0x0) {
    ERR_put_error(0x10,0x123,0x42,"crypto/ec/ec_lib.c",0x1b0);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000c96fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  return uVar1;
}
