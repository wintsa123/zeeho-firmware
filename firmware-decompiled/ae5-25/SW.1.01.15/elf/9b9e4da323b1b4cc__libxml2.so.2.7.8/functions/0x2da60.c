// 功能：功能未能确认；可见对 xmlStrdup 的调用。
// 名称：FUN_0002da60
// 地址：0x2da60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_0002da60(int param_1)

{
  void *__s;
  int iVar1;
  undefined4 uVar2;

  __s = (void *)(*xmlMalloc)(0x4c);
  if (__s == (void *)0x0) {
    FUN_0002da4a("xmlCopyEntity:: malloc failed");
  }
  else {
    memset(__s,0,0x4c);
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)((int)__s + 4) = 0x11;
    *(undefined4 *)((int)__s + 0x30) = *(undefined4 *)(param_1 + 0x30);
    if (iVar1 != 0) {
      uVar2 = xmlStrdup();
      *(undefined4 *)((int)__s + 8) = uVar2;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar2 = xmlStrdup();
      *(undefined4 *)((int)__s + 0x34) = uVar2;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar2 = xmlStrdup();
      *(undefined4 *)((int)__s + 0x38) = uVar2;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar2 = xmlStrdup();
      *(undefined4 *)((int)__s + 0x28) = uVar2;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar2 = xmlStrdup();
      *(undefined4 *)((int)__s + 0x24) = uVar2;
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar2 = xmlStrdup();
      *(undefined4 *)((int)__s + 0x40) = uVar2;
    }
  }
  return __s;
}
