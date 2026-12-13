// 功能：功能未能确认；函数体调用了 FUN_00067294、FUN_00067320。
// 名称：FUN_0006803c
// 地址：0x6803c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined8 * FUN_0006803c(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00067294("xmlPointerListCreate: allocating item\n");
  }
  else {
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
    FUN_00067320(puVar1,0,10);
    *(undefined4 *)((int)puVar1 + 4) = 0;
  }
  return puVar1;
}
