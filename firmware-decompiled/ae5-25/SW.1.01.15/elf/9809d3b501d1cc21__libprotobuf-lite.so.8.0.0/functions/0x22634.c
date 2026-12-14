// 功能：实现 ReadRaw：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadRaw、memcpy、Refresh，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ReadRaw
// 地址：0x22634
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadRaw(void*, int) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::ReadRaw(CodedInputStream *this,void *param_1,int param_2)

{
  int iVar1;
  void *__src;
  size_t __n;

  do {
    __src = *(void **)(this + 4);
    __n = *(int *)(this + 8) - (int)__src;
    if (param_2 <= (int)__n) {
      memcpy(param_1,__src,param_2);
      *(int *)(this + 4) = param_2 + *(int *)(this + 4);
      return 1;
    }
    memcpy(param_1,__src,__n);
    param_1 = (void *)((int)param_1 + __n);
    *(size_t *)(this + 4) = *(int *)(this + 4) + __n;
    iVar1 = Refresh(this);
    param_2 = param_2 - __n;
  } while (iVar1 != 0);
  return 0;
}
