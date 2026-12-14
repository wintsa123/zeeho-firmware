// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl_strnequal，根据条件分支处理，返回处理结果。
// 名称：FUN_0002d5f4
// 地址：0x2d5f4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0002d5f4(char *param_1,undefined4 param_2,uint param_3)

{
  size_t sVar1;
  int iVar2;

  sVar1 = strlen(param_1);
  if (param_3 <= sVar1) {
    sVar1 = param_3;
  }
  iVar2 = curl_strnequal(param_1,param_2,sVar1);
  return iVar2 != 0;
}
