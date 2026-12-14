// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020dc4，使用字符串 "Unrecognized parameter value passed via CURLO…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055af0
// 地址：0x55af0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00055af0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (uint)*(byte *)(param_1 + 0x3cc);
  if (7 < uVar1) {
    FUN_00020dc4(param_1,"Unrecognized parameter value passed via CURLOPT_SSLVERSION",uVar1,param_4,
                 param_4);
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x3c8);
  if (((uVar2 & 0xfffeffff) == 0) || (uVar1 <= uVar2 >> 0x10)) {
    return 1;
  }
  FUN_00020dc4(param_1,"CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION",uVar1,uVar2,param_4);
  return 0;
}
