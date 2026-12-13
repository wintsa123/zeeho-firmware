// 功能：功能未能确认；可见对 PushArr、vsnprintf 的调用。
// 名称：Print
// 地址：0x389710
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::Print(char const*, ...) */

void Aws::External::tinyxml2::XMLPrinter::Print(char *param_1,...)

{
  int iVar1;
  int iVar2;
  char *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = FUN_00386160(in_r1,&uStack_8);
    iVar2 = DynArray<char,20>::PushArr((DynArray<char,20> *)(param_1 + 0xd0),iVar1);
    vsnprintf((char *)(iVar2 + -1),iVar1 + 1,in_r1,&uStack_8);
  }
  else {
    vfprintf(*(FILE **)(param_1 + 0x40),in_r1,&uStack_8);
  }
  return;
}
