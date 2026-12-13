// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000a6630
// 地址：0xa6630
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6630(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    FUN_000a65dc(param_1,param_3);
    return;
  }
  if (((param_2 == 10) && (*(code **)param_4[1] == SetupUsbTest::exitEqSig)) &&
     (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
