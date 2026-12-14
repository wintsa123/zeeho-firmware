// 功能：实现 curl_easy_setopt：处理相关业务逻辑；调用 FUN_0004061c，根据条件分支处理，返回处理结果。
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
