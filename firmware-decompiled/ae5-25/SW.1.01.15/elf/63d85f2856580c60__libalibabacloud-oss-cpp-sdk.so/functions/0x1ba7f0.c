// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ba7f0
// 地址：0x1ba7f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ba7f0(int param_1,char *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  char *pcVar2;
  char *local_10;
  char *local_c;

  local_10 = *(char **)(param_1 + 0x68);
  *param_3 = 0;
  local_c = local_10;
  while ((local_c < param_2 && (local_c != *(char **)(param_1 + 0x6c)))) {
    pcVar2 = local_c + 1;
    cVar1 = *local_c;
    if (cVar1 == '\r') {
      if (*pcVar2 == '\n') {
        pcVar2 = local_c + 2;
      }
      local_c = pcVar2;
      local_10 = local_c;
      *param_3 = *param_3 + 1;
    }
    else {
      local_c = pcVar2;
      if (cVar1 == '\n') {
        *param_3 = *param_3 + 1;
        local_10 = pcVar2;
      }
    }
  }
  *param_4 = param_2 + (1 - (int)local_10);
  *param_3 = *param_3 + 1;
  return;
}
