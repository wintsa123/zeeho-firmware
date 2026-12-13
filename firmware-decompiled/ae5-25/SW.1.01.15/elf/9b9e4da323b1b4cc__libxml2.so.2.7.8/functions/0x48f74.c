// 功能：功能未能确认；可见对 xmlStrdup、xmlAllocOutputBufferInternal 的调用。
// 名称：xmlIOHTTPOpenW
// 地址：0x48f74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined8 * xmlIOHTTPOpenW(int param_1)

{
  undefined8 *puVar1;
  int iVar2;

  if (param_1 != 0) {
    puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
    if (puVar1 == (undefined8 *)0x0) {
      FUN_00047966("creating HTTP output context");
      return (undefined8 *)0x0;
    }
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
    iVar2 = xmlStrdup(param_1);
    *(int *)((int)puVar1 + 4) = iVar2;
    if (iVar2 == 0) {
      FUN_00047966("copying URI");
    }
    else {
      iVar2 = xmlAllocOutputBufferInternal(0);
      *(int *)(puVar1 + 1) = iVar2;
      if (iVar2 != 0) {
        return puVar1;
      }
    }
    FUN_00048f44(puVar1);
  }
  return (undefined8 *)0x0;
}
