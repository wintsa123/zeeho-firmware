// 功能：实现 GenerateNewReflectiveServiceMethod：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::java::ServiceGenerator::GenerateNewReflectiveServiceMethod、google::protobuf::io::Printer::Print、newReflectiveService、$classname$、google::protobuf::io::Printer::Indent，使用…
// 名称：GenerateNewReflectiveServiceMethod
// 地址：0x6548c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateNewReflectiveServiceMethod(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateNewReflectiveServiceMethod
          (ServiceGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;
  MethodDescriptor *pMVar3;
  undefined1 *apuStack_40 [2];
  undefined1 auStack_38 [20];

  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public static com.google.protobuf.Service newReflectiveService(\n    final Interface impl) {\n  return new $classname$() {\n"
             ,(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  iVar1 = *(int *)this;
  if (0 < *(int *)(iVar1 + 0x10)) {
    iVar2 = 0;
    do {
      pMVar3 = (MethodDescriptor *)(iVar2 * 0x18 + *(int *)(iVar1 + 0x14));
      google::protobuf::io::Printer::Print((char *)param_1);
      GenerateMethodSignature(this,param_1,pMVar3,1);
      UnderscoresToCamelCase_abi_cxx11_((java *)apuStack_40,pMVar3);
      google::protobuf::io::Printer::Print
                ((char *)param_1," {\n  impl.$method$(controller, request, done);\n}\n\n",
                 (string *)"method");
      if (apuStack_40[0] != auStack_38) {
        operator_delete(apuStack_40[0]);
      }
      iVar1 = *(int *)this;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x10));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
