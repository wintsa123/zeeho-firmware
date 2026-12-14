// 功能：实现 PopLimit：处理相关业务逻辑；调用 google::protobuf::io::CodedInputStream::PopLimit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PopLimit
// 地址：0x2234c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::PopLimit(int) */

void __thiscall google::protobuf::io::CodedInputStream::PopLimit(CodedInputStream *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(this + 0xc);
  iVar5 = *(int *)(this + 0x20);
  iVar1 = *(int *)(this + 0x24);
  if (param_1 <= *(int *)(this + 0x24)) {
    iVar1 = param_1;
  }
  iVar3 = *(int *)(this + 8);
  iVar2 = iVar1;
  if (iVar1 < iVar4) {
    iVar2 = iVar4 - iVar1;
  }
  *(int *)(this + 0x1c) = param_1;
  if (iVar1 < iVar4) {
    *(int *)(this + 0x20) = iVar2;
  }
  *(int *)(this + 8) = iVar3 + iVar5;
  if (iVar1 < iVar4) {
    *(int *)(this + 8) = (iVar3 + iVar5) - iVar2;
  }
  else {
    *(undefined4 *)(this + 0x20) = 0;
  }
  this[0x18] = (CodedInputStream)0x0;
  return;
}
