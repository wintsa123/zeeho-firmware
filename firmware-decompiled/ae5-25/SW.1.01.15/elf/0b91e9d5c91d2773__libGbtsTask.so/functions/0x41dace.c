// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041dace
// 地址：0x41dace
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041dace(int param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = *(char *)(param_1 + 4);
  if (*(char *)(param_1 + 0x14) == 'F') {
    (*_DAT_01880001)();
    *(undefined4 *)(cVar1 * 0x7c + _DAT_79540001 + 0x34) = 0;
  }
  else {
    iVar2 = cVar1 * 0xe8;
    (*_DAT_33400001)(*(undefined4 *)(iVar2 + _DAT_05000000 + 0x70),
                     *(undefined4 *)(_DAT_0ad40011 + 0x10));
    (*_DAT_31440001)(*(undefined4 *)(iVar2 + _DAT_05000000 + 0x70),_DAT_0ad40011);
  }
  return 0;
}
