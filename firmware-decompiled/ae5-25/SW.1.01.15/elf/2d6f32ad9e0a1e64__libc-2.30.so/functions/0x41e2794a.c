// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_41e2794a
// 地址：0x41e2794a
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e2794a(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  sVar1 = fwrite(param_2,param_3,1,*(FILE **)(param_1 + 0xc));
  return sVar1 == 1;
}
