// 功能：功能未能确认；可见对 fseek、ftell 的调用。
// 名称：GetFileSize
// 地址：0xa48c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetFileSize(_IO_FILE*) */

long testing::internal::GetFileSize(_IO_FILE *param_1)

{
  long lVar1;

  fseek(param_1,0,2);
  lVar1 = ftell(param_1);
  return lVar1;
}
