// 功能：解析带 K/M/G/T/E 后缀的数值字符串，并通过指针返回结束位置
// 名称：memparse
// 地址：0xc052e4d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int memparse(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puStack_c;

  iVar1 = simple_strtoull(param_1,&puStack_c,0);
  switch(*puStack_c) {
  case 0x45:
  case 0x65:
  case 0x50:
  case 0x70:
  case 0x54:
  case 0x74:
    iVar1 = 0;
  case 0x47:
  case 0x67:
    iVar1 = iVar1 << 10;
  case 0x4d:
  case 0x6d:
    iVar1 = iVar1 << 10;
  case 0x4b:
  case 0x6b:
    puStack_c = puStack_c + 1;
    iVar1 = iVar1 << 10;
  default:
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = puStack_c;
    }
    return iVar1;
  }
}
