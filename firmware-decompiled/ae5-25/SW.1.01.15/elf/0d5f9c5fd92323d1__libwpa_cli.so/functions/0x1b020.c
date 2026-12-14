// 功能：实现 eloop_register_sock：初始化、分配或创建对象并建立所需关联；调用 realloc，操作全局量 PTR_DAT_000225c4、DAT_00034378，根据条件分支处理。
// 名称：eloop_register_sock
// 地址：0x1b020
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4
eloop_register_sock(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_2 < 3) {
    piVar4 = (int *)(&PTR_DAT_000225c4)[param_2];
  }
  else {
    piVar4 = (int *)0x0;
  }
  iVar3 = DAT_00034378;
  if (DAT_00034378 < param_1) {
    iVar3 = param_1;
  }
  if (piVar4 != (int *)0x0) {
    if ((*piVar4 + 1U >> 0x1c == 0) &&
       (pvVar1 = realloc((void *)piVar4[1],(*piVar4 + 1U) * 0x10), pvVar1 != (void *)0x0)) {
      iVar2 = *piVar4;
      *(int *)((int)pvVar1 + iVar2 * 0x10) = param_1;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 4) = param_4;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 8) = param_5;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 0xc) = param_3;
      *piVar4 = iVar2 + 1;
      piVar4[1] = (int)pvVar1;
      DAT_0003437c = DAT_0003437c + 1;
      DAT_00034378 = iVar3;
      piVar4[3] = 1;
      return 0;
    }
  }
  return 0xffffffff;
}
