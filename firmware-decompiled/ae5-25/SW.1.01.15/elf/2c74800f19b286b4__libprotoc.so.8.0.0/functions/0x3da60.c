// 功能：功能未能确认；可见函数指针操作。
// 名称：IsInitialized
// 地址：0x3da60
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::IsInitialized() const */

undefined4 __thiscall
google::protobuf::compiler::CodeGeneratorRequest::IsInitialized(CodeGeneratorRequest *this)

{
  int iVar1;
  int iVar2;

  if (0 < *(int *)(this + 0x20)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 0x1c) + iVar1) + 0x14))();
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar2 < *(int *)(this + 0x20));
  }
  return 1;
}
