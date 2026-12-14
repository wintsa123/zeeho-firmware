// 功能：按顺序把描述符数组中各描述符拷贝到连续缓冲区并返回总长度，空间不足返回 -ENOMEM。
// 名称：usb_descriptor_fillbuf.part.0
// 地址：0xc05ceb44
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_descriptor_fillbuf_part_0(void *param_1,uint param_2,undefined4 *param_3)

{
  byte *__src;
  uint __n;
  void *__dest;
  void *pvVar1;

  __src = (byte *)*param_3;
  if (__src == (byte *)0x0) {
    return 0;
  }
  __dest = param_1;
  do {
    __n = (uint)*__src;
    pvVar1 = (void *)((int)__dest + __n);
    if (param_2 < __n) {
      return -0x16;
    }
    mmiocpy(__dest,__src,__n);
    param_3 = param_3 + 1;
    __src = (byte *)*param_3;
    __dest = pvVar1;
    param_2 = param_2 - __n;
  } while (__src != (byte *)0x0);
  return (int)pvVar1 - (int)param_1;
}
