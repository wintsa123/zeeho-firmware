// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：FUN_00031d6c
// 地址：0x31d6c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00031d6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_1 + 0xc0) = param_3;
    *(undefined4 *)(param_1 + 0xc4) = param_4;
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_0004f8a4 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_0003034c(param_1,"set offset=%jd",param_3,param_4);
      return 0;
    }
  }
  return uVar1;
}
