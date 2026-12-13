// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_00032390
// 地址：0x32390
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00032390(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_2 < 3) {
    piVar4 = (int *)(&PTR_DAT_00091d18)[param_2];
  }
  else {
    piVar4 = (int *)0x0;
  }
  iVar3 = DAT_000d01fc;
  if (DAT_000d01fc < param_1) {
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
      DAT_000d0200 = DAT_000d0200 + 1;
      DAT_000d01fc = iVar3;
      piVar4[3] = 1;
      return 0;
    }
  }
  return 0xffffffff;
}
