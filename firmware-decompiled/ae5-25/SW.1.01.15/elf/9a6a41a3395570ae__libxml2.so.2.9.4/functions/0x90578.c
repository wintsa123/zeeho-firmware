// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ffb0、FUN_0008b0a8，使用字符串 "%s: The attribute \'%s\' is required but miss…"，根据条件分支处理。
// 名称：FUN_00090578
// 地址：0x90578
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00090578(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int local_1c [2];

  local_1c[0] = 0;
  FUN_0008ffb0(local_1c,0,param_2);
  FUN_0008b0a8(param_1,param_2,0xbdc,"%s: The attribute \'%s\' is required but missing.\n",
               local_1c[0],param_3);
  if (local_1c[0] != 0) {
    (*xmlFree)();
  }
  return;
}
