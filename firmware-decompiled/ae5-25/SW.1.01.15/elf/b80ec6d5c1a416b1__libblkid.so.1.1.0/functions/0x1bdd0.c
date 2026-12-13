// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// 名称：FUN_0001bdd0
// 地址：0x1bdd0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0001bdd0(char *param_1)

{
  char cVar1;
  uint uVar2;
  ushort **ppuVar3;

  cVar1 = *param_1;
  do {
    uVar2 = (uint)cVar1;
    if (uVar2 == 0) {
      return param_1;
    }
    if (uVar2 == 0x5c) {
      if (param_1[1] == '\0') {
        return param_1 + 1;
      }
      param_1 = param_1 + 2;
    }
    else {
      ppuVar3 = __ctype_b_loc();
      if ((int)((uint)(*ppuVar3)[uVar2] << 0x12) < 0) {
        return param_1;
      }
      if ((uVar2 & 0xfffffffd) == 0x3c) {
        return param_1;
      }
      param_1 = param_1 + 1;
    }
    cVar1 = *param_1;
  } while( true );
}
