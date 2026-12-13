// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// 名称：blkid_parse_version_string
// 地址：0x1dc28
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_parse_version_string(char *param_1)

{
  ushort **ppuVar1;
  int iVar2;
  int iVar3;

  iVar2 = (int)*param_1;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      if (iVar2 != 0x2e) {
        ppuVar1 = __ctype_b_loc();
        if (-1 < (int)((uint)(*ppuVar1)[iVar2] << 0x14)) {
          return iVar3;
        }
        iVar3 = iVar3 * 10 + iVar2 + -0x30;
      }
      param_1 = param_1 + 1;
      iVar2 = (int)*param_1;
    } while (iVar2 != 0);
  }
  return iVar3;
}
