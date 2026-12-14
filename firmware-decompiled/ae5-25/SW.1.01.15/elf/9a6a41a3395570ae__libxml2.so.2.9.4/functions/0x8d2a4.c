// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008acc8、xmlStrcat、FUN_0008aec8，使用字符串 ". "，根据条件分支处理。
// 名称：FUN_0008d2a4
// 地址：0x8d2a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008d2a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int local_24;

  local_24 = 0;
  FUN_0008acc8(&local_24,param_1);
  local_24 = xmlStrcat(local_24,param_5);
  local_24 = xmlStrcat(local_24,".\n");
  FUN_0008aec8(param_1,1,param_2,param_3,0,local_24,param_6,param_7,param_8,0);
  if (local_24 != 0) {
    (*xmlFree)();
  }
  return;
}
