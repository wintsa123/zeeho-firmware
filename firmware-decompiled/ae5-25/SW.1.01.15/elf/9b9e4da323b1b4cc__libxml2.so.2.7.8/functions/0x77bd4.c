// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000764dc、xmlStrcat、FUN_000768f6，使用字符串 ". "，根据条件分支处理。
// 名称：FUN_00077bd4
// 地址：0x77bd4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00077bd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int local_24 [2];

  local_24[0] = 0;
  FUN_000764dc(local_24,param_1);
  local_24[0] = xmlStrcat(local_24[0],param_4);
  local_24[0] = xmlStrcat(local_24[0],".\n");
  FUN_000768f6(param_1,1,param_2,param_3,0,local_24[0],param_5,param_6,param_7,0);
  if (local_24[0] != 0) {
    (*xmlFree)();
  }
  return;
}
