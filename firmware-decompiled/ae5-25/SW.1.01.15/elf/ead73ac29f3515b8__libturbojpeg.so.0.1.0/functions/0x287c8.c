// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000287c8
// 地址：0x287c8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000287c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *__s;
  int iVar2;
  int iVar3;

  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0x54,(code *)**(undefined4 **)(param_1 + 4),param_4);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0xd8);
  *(undefined4 **)(param_1 + 0x1c0) = puVar1;
  *puVar1 = 0x280f1;
  if (0 < iVar2) {
    puVar1 = puVar1 + 10;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      __s = (void *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x100);
      *(void **)(iVar3 + 0x50) = __s;
      memset(__s,0,0x100);
      puVar1 = puVar1 + 1;
      *puVar1 = 0xffffffff;
      iVar3 = iVar3 + 0x54;
    } while (iVar2 < *(int *)(param_1 + 0x24));
  }
  return;
}
