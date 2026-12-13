// 功能：功能未能确认；可见对 Refresh 的调用。
// 名称：Skip
// 地址：0x22ce8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::Skip(int) */

undefined4 __thiscall
google::protobuf::io::CodedOutputStream::Skip(CodedOutputStream *this,int param_1)

{
  int iVar1;

  if (-1 < param_1) {
    do {
      iVar1 = *(int *)(this + 8);
      if (param_1 <= iVar1) {
        *(int *)(this + 8) = iVar1 - param_1;
        *(int *)(this + 4) = param_1 + *(int *)(this + 4);
        return 1;
      }
      param_1 = param_1 - iVar1;
      iVar1 = Refresh(this);
    } while (iVar1 != 0);
  }
  return 0;
}
