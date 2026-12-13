// 功能：功能未能确认；函数体调用了 FUN_00020dc4。
// 名称：FUN_0002c98c
// 地址：0x2c98c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c98c(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b0) << 0x1f) < 0) {
    uVar2 = 5;
    pcVar1 = "proxy";
  }
  else {
    uVar2 = 6;
    pcVar1 = "host";
  }
  FUN_00020dc4(param_1,"Could not resolve %s: %s",pcVar1,*(undefined4 *)(param_1 + 0x8b4));
  return uVar2;
}
