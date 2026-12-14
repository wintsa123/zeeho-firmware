// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ffb0、FUN_0008d314，使用字符串 "%s: The attributes \'%s\' and \'%s\' are mutu…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090c7c
// 地址：0x90c7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00090c7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int local_24;

  local_24 = 0;
  FUN_0008ffb0(&local_24,param_3,*(undefined4 *)(param_4 + 0x14));
  FUN_0008d314(param_1,param_4,param_2,0,0,0,
               "%s: The attributes \'%s\' and \'%s\' are mutually exclusive.\n",local_24,param_5,
               param_6,0,0);
  if (local_24 != 0) {
    (*xmlFree)();
  }
  return;
}
