// 功能：析构 ZipWriter 对象。
// 名称：~ZipWriter
// 地址：0x40124
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::ZipWriter::~ZipWriter() */

ZipWriter * __thiscall google::protobuf::compiler::ZipWriter::~ZipWriter(ZipWriter *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;

  pvVar2 = *(void **)(this + 4);
  pvVar3 = *(void **)(this + 8);
  if (pvVar2 != pvVar3) {
    pvVar4 = (void *)((int)pvVar2 + 8);
    do {
      puVar1 = (undefined4 *)((int)pvVar4 + -8);
      pvVar2 = (void *)((int)pvVar2 + 0x24);
      bVar5 = (void *)*puVar1 != pvVar4;
      pvVar4 = (void *)((int)pvVar4 + 0x24);
      if (bVar5) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = *(void **)(this + 4);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return this;
}
