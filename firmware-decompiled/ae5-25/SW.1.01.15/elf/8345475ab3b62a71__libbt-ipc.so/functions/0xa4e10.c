// 功能：BW2231 内嵌 QCA 补丁 0x1c69c，分别检查两组六字节地址是否有非零内容，符合条件时把对应地址交给同一处理入口。
// 名称：FUN_000a4e10
// 地址：0xa4e10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1c69c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000a4e10(void)

{
  undefined4 uVar1;

  uVar1 = func_0x0002746c();
  if ((((*(char *)(_DAT_0001c71c + 10) != '\0') || (*(char *)(_DAT_0001c71c + 0xb) != '\0')) ||
      (*(char *)(_DAT_0001c71c + 0xc) != '\0')) ||
     (((*(char *)(_DAT_0001c71c + 0xd) != '\0' || (*(char *)(_DAT_0001c71c + 0xe) != '\0')) ||
      (*(char *)(_DAT_0001c71c + 0xf) != '\0')))) {
    func_0x00027418(_DAT_0001c720,_DAT_0001c724);
    return uVar1;
  }
  if (((*(char *)(_DAT_0001c728 + 0x18) != '\0') || (*(char *)(_DAT_0001c728 + 0x19) != '\0')) ||
     ((*(char *)(_DAT_0001c728 + 0x1a) != '\0' ||
      (((*(char *)(_DAT_0001c728 + 0x1b) != '\0' || (*(char *)(_DAT_0001c728 + 0x1c) != '\0')) ||
       (*(char *)(_DAT_0001c728 + 0x1d) != '\0')))))) {
    func_0x00027418(_DAT_0001c720,_DAT_0001c72c);
  }
  return uVar1;
}
