// 功能：功能未能确认；函数体调用了 FUN_0002745c。
// 名称：FUN_00027478
// 地址：0x27478
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00027478(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  while( true ) {
    if (param_4 == 0) break;
    *param_2 = *param_3;
    FUN_0002745c(param_2 + 1,param_3 + 1);
    param_2 = param_2 + 2;
    param_4 = param_4 + -1;
  }
  return;
}
