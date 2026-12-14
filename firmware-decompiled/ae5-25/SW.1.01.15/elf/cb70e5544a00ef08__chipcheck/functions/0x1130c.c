// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf，使用字符串 "%s ERROR: Trim error, data_len %u < len %u "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001130c
// 地址：0x1130c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_0001130c(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 4)) {
    *(uint *)(param_1 + 4) = param_2;
  }
  else {
    printf("%s ERROR: Trim error, data_len %u < len %u\n","Feasycom",*(uint *)(param_1 + 4),param_2)
    ;
  }
  return;
}
