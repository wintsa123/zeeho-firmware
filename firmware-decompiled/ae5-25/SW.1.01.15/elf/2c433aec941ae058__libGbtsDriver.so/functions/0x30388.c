// 功能：功能未能确认；可见对 patch_config_read、strtol 的调用。
// 名称：patch_config_read_int
// 地址：0x30388
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

long patch_config_read_int(int param_1,long param_2)

{
  int iVar1;
  char acStack_48 [64];

  if (param_1 == 0) {
    return param_2;
  }
  iVar1 = patch_config_read(param_1,acStack_48,0x40);
  if (iVar1 != 0) {
    param_2 = strtol(acStack_48,(char **)0x0,10);
  }
  return param_2;
}
