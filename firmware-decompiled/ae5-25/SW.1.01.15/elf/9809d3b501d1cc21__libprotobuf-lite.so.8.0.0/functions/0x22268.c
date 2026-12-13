// 功能：功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。
// 名称：BackUpInputToCurrentPosition
// 地址：0x22268
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::BackUpInputToCurrentPosition() */

void __thiscall
google::protobuf::io::CodedInputStream::BackUpInputToCurrentPosition(CodedInputStream *this)

{
  int iVar1;
  int iVar2;

  if (0 < (*(int *)(this + 8) - *(int *)(this + 4)) + *(int *)(this + 0x20) + *(int *)(this + 0x10))
  {
    (**(code **)(**(int **)this + 0xc))();
    iVar1 = *(int *)(this + 8);
    iVar2 = *(int *)(this + 0x20);
    *(int *)(this + 8) = *(int *)(this + 4);
    *(undefined4 *)(this + 0x20) = 0;
    *(int *)(this + 0xc) = *(int *)(this + 0xc) - ((iVar1 - *(int *)(this + 4)) + iVar2);
    *(undefined4 *)(this + 0x10) = 0;
  }
  return;
}
