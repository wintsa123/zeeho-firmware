// 功能：带谓词的条件变量等待：循环调用谓词，未满足则阻塞等待条件变量，谓词满足返回0，等待过程出错返回该错误码。
// 名称：aws_condition_variable_wait_pred
// 地址：0x5600f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_condition_variable_wait_pred
              (undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  char cVar1;
  int local_c;

  local_c = 0;
  while( true ) {
    if (local_c != 0) {
      return local_c;
    }
    cVar1 = (*param_3)(param_4);
    if (cVar1 == '\x01') break;
    local_c = aws_condition_variable_wait(param_1,param_2);
  }
  return 0;
}
