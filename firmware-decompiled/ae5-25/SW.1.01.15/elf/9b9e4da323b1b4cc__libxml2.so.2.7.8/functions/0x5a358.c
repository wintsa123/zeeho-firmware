// 功能：功能未能确认；函数体调用了 FUN_00059b1a、FUN_00059ba4。
// 名称：FUN_0005a358
// 地址：0x5a358
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined8 * FUN_0005a358(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00059b1a("xmlPointerListCreate: allocating item\n");
  }
  else {
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
    FUN_00059ba4(puVar1,0,10);
    *(undefined4 *)((int)puVar1 + 4) = 0;
  }
  return puVar1;
}
