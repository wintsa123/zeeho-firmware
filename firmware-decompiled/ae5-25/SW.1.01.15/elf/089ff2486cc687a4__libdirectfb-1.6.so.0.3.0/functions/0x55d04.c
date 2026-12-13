// 功能：功能未能确认；可见循环处理逻辑。
// 名称：dfb_screens_enumerate
// 地址：0x55d04
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_screens_enumerate(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (0 < DAT_000c0ca0) {
    iVar2 = 0;
    puVar3 = &DAT_000c0ca4;
    do {
      iVar1 = (*param_1)(*puVar3,param_2);
      iVar2 = iVar2 + 1;
      if (iVar1 == 1) {
        return;
      }
      puVar3 = puVar3 + 1;
    } while (iVar2 < DAT_000c0ca0);
  }
  return;
}
