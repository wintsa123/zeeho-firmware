// 功能：功能未能确认；函数体调用了 FUN_0001fc00、FUN_0001f8c0。
// 名称：FUN_0001dc78
// 地址：0x1dc78
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dc78(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0001fc00(param_1,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0001f8c0(param_1);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_0001fa58(iVar1,&DAT_00039154,0,0);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
  }
  return 0;
}
