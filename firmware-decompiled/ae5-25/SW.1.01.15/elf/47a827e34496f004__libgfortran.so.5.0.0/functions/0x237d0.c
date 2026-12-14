// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、write。
// 名称：FUN_000237d0
// 地址：0x237d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000237d0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __n;
  char acStack_220 [516];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __n = vsnprintf(acStack_220,0x200,param_1,&uStack_c);
  write(2,acStack_220,__n);
  return;
}
