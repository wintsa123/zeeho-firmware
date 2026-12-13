// 功能：功能未能确认；可见对 Refresh 的调用。
// 名称：GetDirectBufferPointer
// 地址：0x22d18
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::GetDirectBufferPointer(void**, int*) */

undefined4 __thiscall
google::protobuf::io::CodedOutputStream::GetDirectBufferPointer
          (CodedOutputStream *this,void **param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (iVar1 == 0) {
    iVar1 = Refresh(this);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(this + 8);
  }
  *param_1 = *(void **)(this + 4);
  *param_2 = iVar1;
  return 1;
}
