// 功能：实现 GenerateClear：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateClear、google::protobuf::io::Printer::Print、$classname$::Clear、google::protobuf::io::Printer::Indent、google::protobuf::io::Printer::Outdent，使用字符串 "void $classname$:…
// 名称：GenerateClear
// 地址：0x49f84
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateClear(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateClear
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  FieldDescriptor *pFVar6;
  uint uVar7;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  google::protobuf::io::Printer::Print
            ((char *)param_1,"void $classname$::Clear() {\n",(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  iVar4 = *(int *)this;
  if (*(int *)(iVar4 + 0x30) < 1) {
    iVar2 = *(int *)(iVar4 + 0x18);
  }
  else {
    google::protobuf::io::Printer::Print((char *)param_1);
    iVar4 = *(int *)this;
    iVar2 = *(int *)(iVar4 + 0x18);
  }
  if (0 < iVar2) {
    uVar3 = 0xffffffff;
    uVar7 = 0;
LAB_00049ff4:
    do {
      pFVar6 = (FieldDescriptor *)(uVar7 * 0x48 + *(int *)(iVar4 + 0x1c));
      if (*(int *)(pFVar6 + 0x1c) != 3) {
        uVar5 = uVar3 + 7 & (int)uVar3 >> 0x20;
        if (uVar3 < 0xfffffff9) {
          uVar5 = uVar3;
        }
        if ((int)uVar5 >> 3 == (int)uVar7 >> 3) {
          if (uVar3 == 0xffffffff) goto code_r0x0004a15a;
        }
        else {
          if (uVar3 != 0xffffffff) {
            google::protobuf::io::Printer::Outdent();
            google::protobuf::io::Printer::Print((char *)param_1);
          }
code_r0x0004a15a:
          google::protobuf::SimpleItoa_abi_cxx11_((int)local_40);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,"if (_has_bits_[$index$ / 32] & (0xffu << ($index$ % 32))) {\n"
                     ,(string *)"index");
          if (local_40[0] != auStack_38) {
            operator_delete(local_40[0]);
          }
          google::protobuf::io::Printer::Indent();
        }
        uVar3 = uVar7;
        if ((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(pFVar6 + 0x18)] - 9 < 2) {
          FieldName_abi_cxx11_((cpp *)local_40,pFVar6);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,"if (has_$name$()) {\n",(string *)0x7ecac);
          if (local_40[0] != auStack_38) {
            operator_delete(local_40[0]);
          }
          google::protobuf::io::Printer::Indent();
          piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar6);
          (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
          google::protobuf::io::Printer::Outdent();
          google::protobuf::io::Printer::Print((char *)param_1);
          iVar4 = *(int *)this;
          uVar7 = uVar7 + 1;
          iVar2 = *(int *)(iVar4 + 0x18);
          if (iVar2 <= (int)uVar7) break;
          goto LAB_00049ff4;
        }
        piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar6);
        (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
        iVar4 = *(int *)this;
      }
      iVar2 = *(int *)(iVar4 + 0x18);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar2);
    if (uVar3 != 0xffffffff) {
      google::protobuf::io::Printer::Outdent();
      google::protobuf::io::Printer::Print((char *)param_1);
      iVar4 = *(int *)this;
      iVar2 = *(int *)(iVar4 + 0x18);
    }
    if (0 < iVar2) {
      iVar2 = 0;
      do {
        while (pFVar6 = (FieldDescriptor *)(iVar2 * 0x48 + *(int *)(iVar4 + 0x1c)),
              *(int *)(pFVar6 + 0x1c) == 3) {
          iVar2 = iVar2 + 1;
          piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar6);
          (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
          iVar4 = *(int *)this;
          if (*(int *)(iVar4 + 0x18) <= iVar2) goto LAB_0004a11a;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(iVar4 + 0x18));
    }
  }
LAB_0004a11a:
  google::protobuf::io::Printer::Print((char *)param_1);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
