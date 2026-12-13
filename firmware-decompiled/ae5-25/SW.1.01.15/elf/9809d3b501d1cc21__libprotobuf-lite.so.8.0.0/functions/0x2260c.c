// 功能：功能未能确认；可见对 Refresh 的调用。
// 名称：GetDirectBufferPointer
// 地址：0x2260c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::GetDirectBufferPointer(void const**, int*) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::GetDirectBufferPointer
          (CodedInputStream *this,void **param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = *(void **)(this + 4);
  if (pvVar2 == *(void **)(this + 8)) {
    iVar1 = Refresh(this);
    if (iVar1 == 0) {
      return 0;
    }
    pvVar2 = *(void **)(this + 4);
  }
  *param_1 = pvVar2;
  *param_2 = *(int *)(this + 8) - (int)pvVar2;
  return 1;
}
