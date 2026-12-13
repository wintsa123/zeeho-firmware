// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// 名称：FUN_0001bd74
// 地址：0x1bd74
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001bd74(char *param_1)

{
  ushort **ppuVar1;
  int iVar2;

  iVar2 = (int)*param_1;
  if (iVar2 != 0) {
    ppuVar1 = __ctype_b_loc();
    do {
      if (-1 < (int)((uint)(*ppuVar1)[iVar2] << 0x12)) {
        return;
      }
      param_1 = param_1 + 1;
      iVar2 = (int)*param_1;
    } while (iVar2 != 0);
  }
  return;
}
