// 功能：实现 MutableString[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::internal::ExtensionSet::MutableString_abi_cxx11_、MaybeNewExtension、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：MutableString[abi:cxx11]
// 地址：0x1f018
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::MutableString[abi:cxx11](int, unsigned char,
   google::protobuf::FieldDescriptor const*) */

int * __thiscall
google::protobuf::internal::ExtensionSet::MutableString_abi_cxx11_
          (ExtensionSet *this,int param_1,uchar param_2,FieldDescriptor *param_3)

{
  int iVar1;
  int *piVar2;
  Extension *local_14 [2];

  iVar1 = MaybeNewExtension(this,param_1,param_3,local_14);
  if (iVar1 == 0) {
    local_14[0][10] = (Extension)((byte)local_14[0][10] & 0xf0);
    return *(int **)local_14[0];
  }
  local_14[0][8] = (Extension)param_2;
  local_14[0][9] = (Extension)0x0;
  piVar2 = operator_new(0x18);
  piVar2[1] = 0;
  *(undefined1 *)(piVar2 + 2) = 0;
  *piVar2 = (int)(piVar2 + 2);
  *(int **)local_14[0] = piVar2;
  local_14[0][10] = (Extension)((byte)local_14[0][10] & 0xf0);
  return piVar2;
}
