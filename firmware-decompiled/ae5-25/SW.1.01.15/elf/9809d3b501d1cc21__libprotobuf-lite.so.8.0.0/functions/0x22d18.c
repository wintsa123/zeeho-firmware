// 功能：实现 GetDirectBufferPointer：查询、读取或获取所需数据；调用 google::protobuf::io::CodedOutputStream::GetDirectBufferPointer、Refresh，根据条件分支处理，读写参数对象字段，返回处理结果。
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
