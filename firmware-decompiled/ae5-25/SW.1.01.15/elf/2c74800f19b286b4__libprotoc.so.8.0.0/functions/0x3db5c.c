// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::CodeGeneratorRequest::Clear、google::protobuf::UnknownFieldSet::ClearFallback，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x3db5c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::Clear() */

void __thiscall google::protobuf::compiler::CodeGeneratorRequest::Clear(CodeGeneratorRequest *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (((*(uint *)(this + 0x30) & 0x1fe) != 0) && ((int)(*(uint *)(this + 0x30) << 0x1e) < 0)) {
    puVar2 = *(undefined4 **)(this + 0x18);
    if (puVar2 != &internal::kEmptyString_abi_cxx11_) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
    }
  }
  if (0 < *(int *)(this + 0xc)) {
    iVar3 = 0;
    do {
      puVar2 = *(undefined4 **)(*(int *)(this + 8) + iVar3 * 4);
      iVar3 = iVar3 + 1;
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
    } while (iVar3 < *(int *)(this + 0xc));
  }
  iVar3 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      (**(code **)(**(int **)(*(int *)(this + 0x1c) + iVar1) + 0x10))();
    } while (iVar3 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  if (*(int *)(this + 4) == 0) {
    return;
  }
  google::protobuf::UnknownFieldSet::ClearFallback();
  return;
}
