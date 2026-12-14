// 功能：在 composite 字符串表中按字符串 ID 查找并生成 USB 字符串描述符，未找到返回 -EINVAL。
// 名称：lookup_string
// 地址：0xc05cf1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int lookup_string(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;

  puVar1 = (ushort *)*param_1;
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      return -0x16;
    }
    if ((*puVar1 == param_3) && (iVar2 = usb_gadget_get_string(puVar1,param_4,param_2), 0 < iVar2))
    break;
    param_1 = param_1 + 1;
    puVar1 = (ushort *)*param_1;
  }
  return iVar2;
}
