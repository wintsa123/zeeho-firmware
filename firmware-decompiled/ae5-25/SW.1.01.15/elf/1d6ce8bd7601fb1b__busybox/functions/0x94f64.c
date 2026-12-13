// 功能：功能未能确认；函数体调用了 FUN_0004f450、FUN_0004ef94。
// 名称：FUN_00094f64
// 地址：0x94f64
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00094f64(void)

{
  int iVar1;

  while( true ) {
    iVar1 = FUN_0004f450();
    if (iVar1 != 0x5c) {
      return iVar1;
    }
    iVar1 = FUN_0004f450();
    if (iVar1 != 10) break;
    FUN_0004ef94();
  }
  FUN_0004e0c0();
  return 0x5c;
}
