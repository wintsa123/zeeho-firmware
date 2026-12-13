// 功能：功能未能确认；函数体调用了 FUN_00074bf4。
// 名称：FUN_00073f0e
// 地址：0x73f0e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00073f0e(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_1ac [24];
  undefined4 local_194;

  iVar1 = FUN_00074bf4(param_1,auStack_1ac);
  if (iVar1 < 0) {
    local_194 = 0;
  }
  return local_194;
}
