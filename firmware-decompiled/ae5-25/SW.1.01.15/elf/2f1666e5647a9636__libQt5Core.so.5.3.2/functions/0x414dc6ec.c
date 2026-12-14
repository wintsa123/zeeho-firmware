// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qMessageFormatString、FUN_414dc7d4、fputs、FUN_414d7bbc、fflush。
// 名称：FUN_414dc6ec
// 地址：0x414dc6ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dc6ec(undefined4 param_1,int param_2,undefined4 param_3)

{
  FILE *__stream;
  undefined4 uStack_20;
  int local_1c;
  undefined4 uStack_18;

  uStack_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  qMessageFormatString(&uStack_20,param_1,param_2,param_3);
  __stream = stderr;
  FUN_414dc7d4(&local_1c,&uStack_20);
  fputs((char *)(*(int *)(local_1c + 0xc) + local_1c),__stream);
  FUN_414d7bbc(&local_1c);
  fflush(stderr);
  FUN_414d7bdc(&uStack_20);
  return;
}
