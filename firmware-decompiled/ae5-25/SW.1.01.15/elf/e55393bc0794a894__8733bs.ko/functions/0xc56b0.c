// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_000c56b0
// 地址：0xc56b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000c56b0(int param_1,uint param_2)

{
  char cVar1;

  if (*(char *)(param_1 + 0xd2) != ' ') {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]free_space->ac_oqt_num %d != %d\n",
               *(char *)(param_1 + 0xd2),0x20);
    return 0;
  }
  if (param_2 != 0) {
    cVar1 = *(char *)(param_1 + 0xd4);
    do {
      cVar1 = cVar1 + '\x01';
      param_2 = (int)(char)param_2 & (int)(char)param_2 - 1U & 0xff;
    } while (param_2 != 0);
    *(char *)(param_1 + 0xd4) = cVar1;
  }
  return 0;
}
