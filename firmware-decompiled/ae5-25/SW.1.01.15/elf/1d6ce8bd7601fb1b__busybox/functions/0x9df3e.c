// 功能：功能未能确认；函数体调用了 FUN_0009df04、FUN_0009ddd4。
// 名称：FUN_0009df3e
// 地址：0x9df3e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009df3e(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0009df04(param_1,0,1);
  if (iVar1 != 0) {
    FUN_0009df04(param_1,1,2);
    do {
      FUN_0009ddd4(param_1,0,2,1);
      iVar1 = FUN_0009df04(param_1,0,2);
    } while (iVar1 != 0);
  }
  return;
}
