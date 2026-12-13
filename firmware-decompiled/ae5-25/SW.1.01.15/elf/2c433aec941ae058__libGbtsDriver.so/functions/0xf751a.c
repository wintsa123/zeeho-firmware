// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f751a
// 地址：0xf751a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000f751a(void)

{
  int iVar1;

  iVar1 = FUN_00037f10(0x1ab34,0);
  if (iVar1 == 0) {
    DAT_00057818 = DAT_00057818 + 1;
    (*(code *)0x639)(0x721,0,3,&DAT_00057818,4,0x75,0);
    (*(code *)0x1b82)(0x73,0x20000);
  }
  return iVar1;
}
