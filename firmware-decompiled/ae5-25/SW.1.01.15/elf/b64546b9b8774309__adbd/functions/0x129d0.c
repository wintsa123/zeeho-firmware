// 功能：功能未能确认；可见对 fwrite、vfprintf 的调用。
// 名称：FUN_000129d0
// 地址：0x129d0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000129d0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  fwrite("error: ",1,7,stderr);
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
