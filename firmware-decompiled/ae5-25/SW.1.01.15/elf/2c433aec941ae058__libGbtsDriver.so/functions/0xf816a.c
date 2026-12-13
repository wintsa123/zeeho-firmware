// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f816a
// 地址：0xf816a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f816a(void)

{
  undefined2 *puVar1;

  if ((char)DAT_00057f48 == '\0') {
    return;
  }
  puVar1 = (undefined2 *)(*(code *)0x6f697372)(2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 3;
    FUN_000d0010(puVar1,&DAT_00057fbc);
    (*(code *)0x1b82)(0x73,0x2000000);
  }
  return;
}
