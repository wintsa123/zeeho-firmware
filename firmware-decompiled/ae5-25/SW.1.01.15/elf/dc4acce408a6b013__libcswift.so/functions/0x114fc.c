// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_next_error_library、ERR_put_error，使用字符串 "e_cswift.c"，并访问全局量 DAT_0001c3e8，根据条件分支处理。
// 名称：FUN_000114fc
// 地址：0x114fc
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

void FUN_000114fc(int param_1,int param_2,int param_3)

{
  if (DAT_0001c3e8 == 0) {
    DAT_0001c3e8 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001c3e8,param_1,param_2,"e_cswift.c",param_3);
  return;
}
