// 功能：功能未能确认；函数体调用了 FUN_0001e8c4、FUN_00020dc4。
// 名称：FUN_0001e930
// 地址：0x1e930
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e930(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0001e8c4();
  if (iVar1 == 0) {
    return 0x1b;
  }
  FUN_00020dc4(param_1,
               "Unrecognized content encoding type. libcurl understands %s content encodings.",iVar1
              );
  (*DAT_00075874)(iVar1);
  return 0x3d;
}
