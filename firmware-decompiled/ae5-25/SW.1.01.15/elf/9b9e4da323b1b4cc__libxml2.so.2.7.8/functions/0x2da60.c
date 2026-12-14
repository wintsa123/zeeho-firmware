// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002da4a、memset、xmlStrdup，使用字符串 "xmlCopyEntity:: malloc failed"，根据条件分支处理，读写参数对象字段。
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
