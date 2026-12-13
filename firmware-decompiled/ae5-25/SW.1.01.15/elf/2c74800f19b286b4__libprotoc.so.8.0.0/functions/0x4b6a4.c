// 功能：构造 MessageGenerator 对象。
// 名称：MessageGenerator
// 地址：0x4b6a4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::MessageGenerator(google::protobuf::Descriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

MessageGenerator * __thiscall
google::protobuf::compiler::cpp::MessageGenerator::MessageGenerator
          (MessageGenerator *this,Descriptor *param_1,Options *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  MessageGenerator *this_00;
  EnumGenerator *this_01;
  ExtensionGenerator *this_02;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  ExtensionGenerator *this_03;
  uint uVar6;
  int iVar7;
  MessageGenerator *this_04;
  EnumGenerator *this_05;
  bool bVar8;

  *(Descriptor **)this = param_1;
  ClassName_abi_cxx11_((cpp *)(this + 4),param_1,false);
  iVar3 = *(int *)(param_2 + 4);
  *(MessageGenerator **)(this + 0x1c) = this + 0x24;
  std::__cxx11::string::_M_construct<char*>(this + 0x1c,*(int *)param_2,iVar3 + *(int *)param_2,0);
  this[0x34] = *(MessageGenerator *)(param_2 + 0x18);
  FieldGeneratorMap::FieldGeneratorMap((FieldGeneratorMap *)(this + 0x38),param_1,param_2);
  uVar6 = *(uint *)(param_1 + 0x20);
  if (uVar6 < 0x1fffffff) {
    uVar1 = (uVar6 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  puVar2[1] = uVar6;
  if (-1 < (int)(uVar6 - 1)) {
    puVar4 = puVar2 + 2;
    iVar3 = uVar6 - 1;
    do {
      *puVar4 = 0;
      bVar8 = iVar3 != 0;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (bVar8);
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  *(undefined4 **)(this + 0x40) = puVar2 + 2;
  if (uVar6 < 0x1fffffff) {
    uVar1 = (uVar6 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  puVar2[1] = uVar6;
  if (-1 < (int)(uVar6 - 1)) {
    puVar4 = puVar2 + 2;
    iVar3 = uVar6 - 1;
    do {
      *puVar4 = 0;
      bVar8 = iVar3 != 0;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (bVar8);
  }
  uVar6 = *(uint *)(param_1 + 0x38);
  *(undefined4 **)(this + 0x44) = puVar2 + 2;
  if (uVar6 < 0x1fffffff) {
    uVar1 = (uVar6 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  puVar2[1] = uVar6;
  if (-1 < (int)(uVar6 - 1)) {
    puVar4 = puVar2 + 2;
    iVar3 = uVar6 - 1;
    do {
      *puVar4 = 0;
      bVar8 = iVar3 != 0;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (bVar8);
  }
  iVar3 = *(int *)(param_1 + 0x20);
  *(undefined4 **)(this + 0x48) = puVar2 + 2;
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x24);
      iVar7 = *(int *)(this + 0x40);
      this_00 = operator_new(0x4c);
      MessageGenerator(this_00,(Descriptor *)(iVar5 + iVar3 * 0x40),param_2);
      this_04 = *(MessageGenerator **)(iVar7 + iVar3 * 4);
      if (this_00 != this_04) {
        if (this_04 != (MessageGenerator *)0x0) {
          ~MessageGenerator(this_04);
          operator_delete(this_04,0x4c);
        }
        *(MessageGenerator **)(iVar7 + iVar3 * 4) = this_00;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x20));
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar3 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x2c);
      iVar7 = *(int *)(this + 0x44);
      this_01 = operator_new(0x38);
      EnumGenerator::EnumGenerator(this_01,(EnumDescriptor *)(iVar5 + iVar3 * 0x20),param_2);
      this_05 = *(EnumGenerator **)(iVar7 + iVar3 * 4);
      if (this_01 != this_05) {
        if (this_05 != (EnumGenerator *)0x0) {
          EnumGenerator::~EnumGenerator(this_05);
          operator_delete(this_05,0x38);
        }
        *(EnumGenerator **)(iVar7 + iVar3 * 4) = this_01;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x28));
  }
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar3 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x3c);
      iVar7 = *(int *)(this + 0x48);
      this_02 = operator_new(0x38);
      ExtensionGenerator::ExtensionGenerator
                (this_02,(FieldDescriptor *)(iVar3 * 0x48 + iVar5),param_2);
      this_03 = *(ExtensionGenerator **)(iVar7 + iVar3 * 4);
      if (this_02 != this_03) {
        if (this_03 != (ExtensionGenerator *)0x0) {
          ExtensionGenerator::~ExtensionGenerator(this_03);
          operator_delete(this_03,0x38);
        }
        *(ExtensionGenerator **)(iVar7 + iVar3 * 4) = this_02;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x38));
  }
  return this;
}
