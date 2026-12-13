// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x2f0 处的操作。
// 名称：FUN_00048f48
// 地址：0x48f48
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048f48(int *param_1)

{
  int iVar1;

  iVar1 = FUN_000a8ab8(1,0x28c0);
  if (iVar1 == 0) {
    return 0xffffff9f;
  }
  *(undefined4 *)(iVar1 + 0x2f0) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2f4) = 0xffffffff;
  *param_1 = iVar1;
  return 0;
}
