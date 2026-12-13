// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：printf
// 地址：0x176d0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* VsnPrinter::printf(char*, unsigned int, char const*, ...) */

void __thiscall VsnPrinter::printf(VsnPrinter *this,char *param_1,uint param_2,char *param_3,...)

{
  char *pcStack_4;

  pcStack_4 = param_3;
  vsnprintf((char *)this,(size_t)(param_1 + -1),(char *)param_2,&pcStack_4);
  return;
}
