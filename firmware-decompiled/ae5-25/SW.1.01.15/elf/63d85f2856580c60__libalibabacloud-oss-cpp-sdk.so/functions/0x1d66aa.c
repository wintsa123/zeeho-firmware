// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_easy_setopt，读写参数对象字段。
// 名称：FUN_001d66aa
// 地址：0x1d66aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d66aa(int param_1,undefined4 param_2)

{
  curl_easy_setopt(param_2,99,1);
  curl_easy_setopt(param_2,0x79,1);
  curl_easy_setopt(param_2,0x33,0);
  curl_easy_setopt(param_2,0x9b,0);
  curl_easy_setopt(param_2,0x9c,*(undefined4 *)(param_1 + 0x68));
  curl_easy_setopt(param_2,0x13,1);
  curl_easy_setopt(param_2,0x14,*(uint *)(param_1 + 100) / 1000);
  curl_easy_setopt(param_2,0x40,0);
  curl_easy_setopt(param_2,0x51,0);
  return;
}
