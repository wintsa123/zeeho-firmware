// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：curl_easy_setopt
// 地址：0x42b00
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_easy_setopt(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0x2b;
  }
  uVar1 = FUN_0004061c(param_1,param_2);
  return uVar1;
}
