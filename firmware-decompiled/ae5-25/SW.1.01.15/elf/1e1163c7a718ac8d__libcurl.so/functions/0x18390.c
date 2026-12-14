// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl_strnequal，根据条件分支处理，返回处理结果。
// 名称：FUN_00018390
// 地址：0x18390
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00018390(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if ((sVar1 != 0) && (param_1[sVar1 - 1] == '.')) {
    sVar1 = sVar1 - 1;
  }
  if (sVar1 == sVar2) {
    iVar3 = curl_strnequal(param_1,param_2,sVar1);
    return iVar3 != 0;
  }
  return false;
}
