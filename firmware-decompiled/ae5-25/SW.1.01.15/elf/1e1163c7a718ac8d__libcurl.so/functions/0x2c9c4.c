// 功能：功能未能确认；函数体调用了 FUN_0002c0f0。
// 名称：FUN_0002c9c4
// 地址：0x2c9c4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c9c4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(char *)(param_2 + 0x314) == '\x02') {
    uVar1 = FUN_0002c0f0();
    return uVar1;
  }
  return 1;
}
