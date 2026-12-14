// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "[%p]:"，并访问全局量 DAT_0004f8a8，根据条件分支处理。
// 名称：FUN_00034140
// 地址：0x34140
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00034140(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_0004f8a8 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}
