// 功能：功能未能确认；可见对 google::protobuf::UnknownFieldSet::ClearFallback 的调用。
// 名称：Clear
// 地址：0x3dad8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::Clear() */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::Clear(CodeGeneratorResponse_File *this)

{
  uint uVar1;
  undefined4 *puVar2;

  uVar1 = *(uint *)(this + 0x18);
  if ((uVar1 & 0xff) == 0) {
    *(undefined4 *)(this + 0x18) = 0;
    if (*(int *)(this + 4) == 0) {
      return;
    }
  }
  else {
    if (((int)(uVar1 << 0x1f) < 0) &&
       (puVar2 = *(undefined4 **)(this + 8), puVar2 != &internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar1 = *(uint *)(this + 0x18);
    }
    if (((int)(uVar1 << 0x1e) < 0) &&
       (puVar2 = *(undefined4 **)(this + 0xc), puVar2 != &internal::kEmptyString_abi_cxx11_)) {
      puVar2[1] = 0;
      *(undefined1 *)*puVar2 = 0;
      uVar1 = *(uint *)(this + 0x18);
    }
    if ((int)(uVar1 << 0x1d) < 0) {
      puVar2 = *(undefined4 **)(this + 0x10);
      if (puVar2 != &internal::kEmptyString_abi_cxx11_) {
        puVar2[1] = 0;
        *(undefined1 *)*puVar2 = 0;
      }
    }
    *(undefined4 *)(this + 0x18) = 0;
    if (*(int *)(this + 4) == 0) {
      return;
    }
  }
  google::protobuf::UnknownFieldSet::ClearFallback();
  return;
}
