// 功能：实现 ClassName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::java::ClassName_abi_cxx11_、FileJavaPackage_abi_cxx11_、std::__cxx11::string::_M_mutate、FileClassName_abi_cxx11_、std::__cxx11::string::_M_append，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ClassName[abi:cxx11]
// 地址：0x5a7f4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ClassName[abi:cxx11](google::protobuf::FileDescriptor const*)
    */

java * __thiscall
google::protobuf::compiler::java::ClassName_abi_cxx11_(java *this,FileDescriptor *param_1)

{
  uint uVar1;
  java *pjVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  FileJavaPackage_abi_cxx11_(this,param_1);
  uVar3 = *(uint *)(this + 4);
  if (uVar3 != 0) {
    uVar4 = uVar3 + 1;
    pjVar2 = *(java **)this;
    if (pjVar2 == this + 8) {
      uVar1 = 0xf;
    }
    else {
      uVar1 = *(uint *)(this + 8);
    }
    if (uVar1 < uVar4) {
      std::__cxx11::string::_M_mutate((uint)this,uVar3,(char *)0x0,0);
      pjVar2 = *(java **)this;
    }
    pjVar2[uVar3] = (java)0x2e;
    *(uint *)(this + 4) = uVar4;
    *(undefined1 *)(*(int *)this + uVar4) = 0;
  }
  FileClassName_abi_cxx11_((java *)local_30,param_1);
  std::__cxx11::string::_M_append((char *)this,(uint)local_30[0]);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return this;
}
