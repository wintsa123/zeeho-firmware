// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004bda8、memset、xmlStrdup、xmlCopyElementContent，使用字符串 "malloc failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004cd0e
// 地址：0x4cd0e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_0004cd0e(int param_1)

{
  void *__s;
  int iVar1;
  undefined4 uVar2;

  __s = (void *)(*xmlMalloc)(0x38);
  if (__s == (void *)0x0) {
    FUN_0004bda8(0,"malloc failed");
  }
  else {
    memset(__s,0,0x38);
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)((int)__s + 4) = 0xf;
    *(undefined4 *)((int)__s + 0x24) = *(undefined4 *)(param_1 + 0x24);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = xmlStrdup();
    }
    *(undefined4 *)((int)__s + 8) = uVar2;
    uVar2 = 0;
    if (*(int *)(param_1 + 0x30) != 0) {
      uVar2 = xmlStrdup();
    }
    *(undefined4 *)((int)__s + 0x30) = uVar2;
    uVar2 = xmlCopyElementContent(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)((int)__s + 0x2c) = 0;
    *(undefined4 *)((int)__s + 0x28) = uVar2;
  }
  return __s;
}
