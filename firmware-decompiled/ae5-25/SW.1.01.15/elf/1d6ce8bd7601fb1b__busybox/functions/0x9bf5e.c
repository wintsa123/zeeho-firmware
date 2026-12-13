// 功能：功能未能确认；函数体调用了 FUN_000986b4、FUN_0008a18c。
// 名称：FUN_0009bf5e
// 地址：0x9bf5e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bf5e(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((param_1 - 0x20U < 3) || (0x3f < param_1 - 1U)) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x16;
    return 0xffffffff;
  }
  uVar1 = FUN_0008a18c();
  return uVar1;
}
