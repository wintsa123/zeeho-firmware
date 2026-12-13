// 功能：功能未能确认；函数体调用了 FUN_00036e18。
// 名称：curl_msprintf
// 地址：0x37ffc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_msprintf(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *local_1c [2];
  undefined4 *local_14;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_14 = &uStack_8;
  local_1c[0] = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00036e18(local_1c,&LAB_00036dc0_1,param_2);
  *local_1c[0] = 0;
  return;
}
