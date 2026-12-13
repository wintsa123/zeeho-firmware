// 功能：功能未能确认；可见对 __xmlSimpleError、xmlStrdup 的调用。
// 名称：xmlIOHTTPOpenW
// 地址：0x51f98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined8 * xmlIOHTTPOpenW(int param_1)

{
  undefined8 *puVar1;
  int iVar2;

  if (param_1 == 0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
    if (puVar1 == (undefined8 *)0x0) {
      __xmlSimpleError(8,2,0,0,"creating HTTP output context");
    }
    else {
      *puVar1 = 0;
      *(undefined8 *)((int)puVar1 + 4) = 0;
      iVar2 = xmlStrdup(param_1);
      *(int *)((int)puVar1 + 4) = iVar2;
      if (iVar2 == 0) {
        __xmlSimpleError(8,2,0,0,"copying URI");
        FUN_00051f68(puVar1);
        puVar1 = (undefined8 *)0x0;
      }
      else {
        iVar2 = xmlAllocOutputBufferInternal(0);
        *(int *)(puVar1 + 1) = iVar2;
        if (iVar2 == 0) {
          FUN_00051f68(puVar1);
          puVar1 = (undefined8 *)0x0;
        }
      }
    }
  }
  return puVar1;
}
