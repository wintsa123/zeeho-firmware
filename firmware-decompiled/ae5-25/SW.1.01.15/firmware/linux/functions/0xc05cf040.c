// 功能：为 n 个字符串一次性分配连续 ID 区间，返回起始 ID；区间超出 0xfe 返回 -EBUSY。
// 名称：usb_string_ids_n
// 地址：0xc05cf040
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_string_ids_n(int param_1,uint param_2)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x4c);
  if ((param_2 < 0xff) && (param_2 = param_2 + bVar1, param_2 < 0xff)) {
    *(char *)(param_1 + 0x4c) = (char)param_2;
    return bVar1 + 1;
  }
  return -0x13;
}
