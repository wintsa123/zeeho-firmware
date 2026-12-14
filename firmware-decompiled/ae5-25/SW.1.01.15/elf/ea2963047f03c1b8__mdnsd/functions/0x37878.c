// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037878
// 地址：0x37878
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00037878(char *param_1,size_t param_2,undefined1 *param_3)

{
  undefined1 *__dest;

  if (param_2 == 0) {
    param_2 = strlen(param_1);
  }
  __dest = param_3 + 1;
  *param_3 = 0x28;
  if (0xfc < (int)param_2) {
    param_2 = 0xfd;
  }
  memcpy(__dest,param_1,param_2);
  __dest[param_2] = 0x29;
  __dest[param_2 + 1] = 0;
  return;
}
