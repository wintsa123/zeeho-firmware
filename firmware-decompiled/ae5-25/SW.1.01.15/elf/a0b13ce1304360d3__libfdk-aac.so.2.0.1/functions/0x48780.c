// 功能：功能未能确认；可见调用方 aacDecoder_Close。
// 名称：FUN_00048780
// 地址：0x48780
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048780(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return 0xffffd8f2;
    }
    iVar1 = *(int *)(iVar2 + 4);
    if (iVar1 << 0x1e < 0) {
      FUN_00048ff8(iVar2 + 0xc);
      iVar1 = *(int *)(iVar2 + 4);
    }
    if (iVar1 << 0x1f < 0) {
      FUN_000506ac(iVar2 + 0x10);
    }
    free((void *)*param_1);
    *param_1 = 0;
  }
  return 0;
}
