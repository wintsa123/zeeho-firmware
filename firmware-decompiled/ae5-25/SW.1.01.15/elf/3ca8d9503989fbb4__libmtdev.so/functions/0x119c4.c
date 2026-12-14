// 功能：实现 mtdev_init：初始化、分配或创建对象并建立所需关联；调用 memset、calloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
