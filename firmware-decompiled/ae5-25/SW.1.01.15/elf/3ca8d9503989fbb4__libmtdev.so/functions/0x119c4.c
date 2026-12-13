// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：mtdev_init
// 地址：0x119c4
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

undefined4 mtdev_init(void *param_1)

{
  void *pvVar1;
  int iVar2;

  memset(param_1,0,0x158);
  pvVar1 = calloc(1,0x6640);
  *(void **)((int)param_1 + 0x154) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xfffffff4;
  }
  iVar2 = 0;
  do {
    *(undefined4 *)((int)pvVar1 + iVar2 + 0x6058) = 0xffffffff;
    iVar2 = iVar2 + 0x30;
  } while (iVar2 != 0x600);
  return 0;
}
