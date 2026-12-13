// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：ToString
// 地址：0x322fc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::SchemeMapper::ToString(Aws::Http::Scheme) */

char * Aws::Http::SchemeMapper::ToString(int param_1)

{
  char *pcVar1;

  if (param_1 == 0) {
    pcVar1 = "http";
  }
  else if (param_1 == 1) {
    pcVar1 = "https";
  }
  else {
    pcVar1 = "http";
  }
  return pcVar1;
}
