// 功能：功能未能确认；可见对 memcpy、Refresh 的调用。
// 名称：WriteRaw
// 地址：0x22d3c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::WriteRaw(void const*, int) */

void __thiscall
google::protobuf::io::CodedOutputStream::WriteRaw(CodedOutputStream *this,void *param_1,int param_2)

{
  int iVar1;

  do {
    if (param_2 <= (int)*(size_t *)(this + 8)) {
      memcpy(*(void **)(this + 4),param_1,param_2);
      *(int *)(this + 4) = *(int *)(this + 4) + param_2;
      *(int *)(this + 8) = *(int *)(this + 8) - param_2;
      return;
    }
    memcpy(*(void **)(this + 4),param_1,*(size_t *)(this + 8));
    param_2 = param_2 - *(int *)(this + 8);
    param_1 = (void *)((int)param_1 + *(int *)(this + 8));
    iVar1 = Refresh(this);
  } while (iVar1 != 0);
  return;
}
