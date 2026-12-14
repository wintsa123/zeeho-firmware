// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::CommandLineInterface::Clear、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x36bdc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::Clear() */

void __thiscall google::protobuf::compiler::CommandLineInterface::Clear(CommandLineInterface *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  *(undefined4 *)(this + 4) = 0;
  **(undefined1 **)this = 0;
  iVar6 = *(int *)(this + 0xb0);
  iVar5 = *(int *)(this + 0xb4);
  if (iVar6 != iVar5) {
    pvVar4 = (void *)(iVar6 + 0x20);
    iVar3 = iVar6;
    do {
      if (*(void **)(iVar3 + 0x18) != pvVar4) {
        operator_delete(*(void **)(iVar3 + 0x18));
      }
      puVar1 = (undefined4 *)((int)pvVar4 + -0x20);
      pvVar2 = (void *)(iVar3 + 8);
      pvVar4 = (void *)((int)pvVar4 + 0x30);
      iVar3 = iVar3 + 0x30;
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (iVar5 != iVar3);
    *(int *)(this + 0xb4) = iVar6;
  }
  iVar6 = *(int *)(this + 0xbc);
  iVar5 = *(int *)(this + 0xc0);
  if (iVar6 != iVar5) {
    pvVar4 = (void *)(iVar6 + 8);
    iVar3 = iVar6;
    do {
      puVar1 = (undefined4 *)((int)pvVar4 + -8);
      iVar3 = iVar3 + 0x18;
      bVar7 = (void *)*puVar1 != pvVar4;
      pvVar4 = (void *)((int)pvVar4 + 0x18);
      if (bVar7) {
        operator_delete((void *)*puVar1);
      }
    } while (iVar5 != iVar3);
    *(int *)(this + 0xc0) = iVar6;
  }
  iVar6 = *(int *)(this + 200);
  iVar5 = *(int *)(this + 0xcc);
  if (iVar6 != iVar5) {
    pvVar4 = (void *)(iVar6 + 0x3c);
    iVar3 = iVar6;
    do {
      if (*(void **)((int)pvVar4 + -8) != pvVar4) {
        operator_delete(*(void **)((int)pvVar4 + -8));
      }
      if (*(void **)((int)pvVar4 + -0x20) != (void *)(iVar3 + 0x24)) {
        operator_delete(*(void **)((int)pvVar4 + -0x20));
      }
      puVar1 = (undefined4 *)((int)pvVar4 + -0x3c);
      pvVar2 = (void *)(iVar3 + 8);
      pvVar4 = (void *)((int)pvVar4 + 0x4c);
      iVar3 = iVar3 + 0x4c;
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (iVar5 != iVar3);
    *(int *)(this + 0xcc) = iVar6;
  }
  *(undefined4 *)(this + 0xd8) = 0;
  **(undefined1 **)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  **(undefined1 **)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined2 *)(this + 0x104) = 0;
  this[0x106] = (CommandLineInterface)0x0;
  return;
}
