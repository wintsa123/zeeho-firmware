// 功能：功能未能确认；可见对 vfprintf 的调用。
// 名称：FUN_00019f2c
// 地址：0x19f2c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019f2c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_00042428 == 0) {
    return;
  }
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_2,&uStack_8);
  return;
}
