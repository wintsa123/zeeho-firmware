// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00111faa
// 地址：0x111faa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00111faa(undefined4 param_1,int param_2,undefined1 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)(*(code *)0x72657669)(param_2 + 5);
  if (puVar1 == (undefined1 *)0x0) {
    return 0;
  }
  *puVar1 = 1;
  puVar1[1] = 2;
  puVar1[2] = param_3;
  puVar1[4] = (char)param_2;
  thunk_EXT_FUN_100b83c8(puVar1 + 5,param_1,param_2);
  FUN_000d0010(puVar1,&DAT_00058410);
  (*(code *)0x1b82)(0,0x80000000);
  return 1;
}
