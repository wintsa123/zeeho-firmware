// 功能：功能未能确认；可见对 __xmlSimpleError、__xmlDefaultBufferSize 的调用。
// 名称：xmlBufferCreate
// 地址：0x4d208
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlBufferCreate(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(2,2,0,0,"creating buffer");
  }
  else {
    puVar1[1] = 0;
    puVar2 = (undefined4 *)__xmlDefaultBufferSize();
    puVar1[2] = *puVar2;
    puVar2 = (undefined4 *)__xmlBufferAllocScheme();
    puVar1[3] = *puVar2;
    puVar3 = (undefined1 *)(*xmlMallocAtomic)(puVar1[2]);
    *puVar1 = puVar3;
    if (puVar3 == (undefined1 *)0x0) {
      __xmlSimpleError(2,2,0,0,"creating buffer");
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar1[4] = 0;
    }
  }
  return puVar1;
}
