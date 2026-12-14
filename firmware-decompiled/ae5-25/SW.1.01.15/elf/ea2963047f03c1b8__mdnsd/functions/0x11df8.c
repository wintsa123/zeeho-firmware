// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011df8
// 地址：0x11df8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

size_t FUN_00011df8(void *param_1,char *param_2,uint param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  if (sVar1 < param_3) {
    memcpy(param_1,param_2,sVar1 + 1);
  }
  else if (param_3 != 0) {
    memcpy(param_1,param_2,param_3 - 1);
    *(undefined1 *)((int)param_1 + (param_3 - 1)) = 0;
  }
  return sVar1;
}
