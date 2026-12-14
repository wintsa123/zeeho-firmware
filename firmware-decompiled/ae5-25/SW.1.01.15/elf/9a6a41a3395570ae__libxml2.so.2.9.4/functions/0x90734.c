// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ffb0、FUN_0008d314，使用字符串 "%s, attribute \'%s\': %s. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090734
// 地址：0x90734
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00090734(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int local_1c;

  local_1c = 0;
  FUN_0008ffb0(&local_1c,0,*(undefined4 *)(param_3 + 0x14));
  FUN_0008d314(param_1,param_3,param_2,0,0,0,"%s, attribute \'%s\': %s.\n",local_1c,
               *(undefined4 *)(param_3 + 8),param_4,0,0);
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return;
}
