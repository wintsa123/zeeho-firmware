// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mblen 的调用。
// 名称：FUN_0001a544
// 地址：0x1a544
// 组件：unzip
// 反编译器：Ghidra 12.2

byte * FUN_0001a544(byte *param_1,uint param_2)

{
  size_t __n;
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return (byte *)0x0;
  }
  pbVar3 = (byte *)0x0;
  do {
    if (uVar2 == param_2) {
      pbVar3 = param_1;
    }
    __n = __ctype_get_mb_cur_max();
    iVar1 = mblen((char *)param_1,__n);
    if (iVar1 < 1) {
      param_1 = param_1 + 1;
    }
    else {
      param_1 = param_1 + iVar1;
    }
    uVar2 = (uint)*param_1;
  } while (uVar2 != 0);
  return pbVar3;
}
