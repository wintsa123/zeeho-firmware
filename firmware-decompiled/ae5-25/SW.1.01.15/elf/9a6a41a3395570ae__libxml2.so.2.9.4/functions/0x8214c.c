// 功能：功能未能确认；可见对 __xmlSimpleError、__xmlBufferAllocScheme 的调用。
// 名称：xmlBufCreateSize
// 地址：0x8214c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlBufCreateSize(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(0x1d,2,0,0,"creating buffer");
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  puVar1[5] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar2 = (undefined4 *)__xmlBufferAllocScheme();
  puVar1[3] = *puVar2;
  if (param_1 == 0) {
    puVar1[6] = 0;
    puVar1[2] = 0;
  }
  else {
    param_1 = param_1 + 2;
    puVar1[6] = param_1;
    puVar1[2] = param_1;
    if (param_1 != 0) {
      puVar3 = (undefined1 *)(*xmlMallocAtomic)();
      *puVar1 = puVar3;
      if (puVar3 == (undefined1 *)0x0) {
        FUN_00081f7c(puVar1,"creating buffer");
        (*xmlFree)(puVar1);
        return (undefined4 *)0x0;
      }
      *puVar3 = 0;
      goto LAB_00082180;
    }
  }
  *puVar1 = 0;
LAB_00082180:
  puVar1[4] = 0;
  return puVar1;
}
