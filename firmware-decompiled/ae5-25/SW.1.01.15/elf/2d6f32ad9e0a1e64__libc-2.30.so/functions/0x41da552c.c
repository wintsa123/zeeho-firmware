// 功能：功能未能确认；函数体调用了 FUN_41da3d48。
// 名称：FUN_41da552c
// 地址：0x41da552c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41da552c(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;

  if ((byte)(*param_2 - 1U) < 0xfe) {
    uVar1 = FUN_41da3d48();
    return uVar1;
  }
  return 0;
}
