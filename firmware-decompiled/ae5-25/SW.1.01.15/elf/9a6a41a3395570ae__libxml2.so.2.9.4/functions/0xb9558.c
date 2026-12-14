// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b951c、__xmlRaiseError，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b9558
// 地址：0xb9558
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000b9558(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    FUN_000b951c(param_2);
    return;
  }
  __xmlRaiseError(0,0,0,*(undefined4 *)(param_1 + 0x20),0,0x19,param_2,3,0,0,0,0,0,0,0,"%s",param_3)
  ;
  return;
}
