// 功能：功能未能确认；函数体调用了 FUN_00055e3c。
// 名称：FUN_0005654c
// 地址：0x5654c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005654c(void)

{
  if ((DAT_00076d34 == (undefined4 *)&DAT_00074dbc) && (DAT_00076d38 != 0)) {
    FUN_00055e3c();
    return *DAT_00076d34;
  }
  return *DAT_00076d34;
}
