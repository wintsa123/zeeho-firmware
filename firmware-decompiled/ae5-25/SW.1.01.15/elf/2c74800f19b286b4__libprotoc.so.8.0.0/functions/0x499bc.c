// 功能：析构 MessageGenerator 对象。
// 名称：~MessageGenerator
// 地址：0x499bc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::~MessageGenerator() */

MessageGenerator * __thiscall
google::protobuf::compiler::cpp::MessageGenerator::~MessageGenerator(MessageGenerator *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ExtensionGenerator *this_00;
  EnumGenerator *this_01;
  MessageGenerator *this_02;

  puVar2 = *(undefined4 **)(this + 0x48);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[-1];
    puVar4 = puVar2 + iVar1;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar4;
        puVar4 = puVar3 + -1;
        this_00 = (ExtensionGenerator *)*puVar4;
        if (this_00 != (ExtensionGenerator *)0x0) {
          ExtensionGenerator::~ExtensionGenerator(this_00);
          operator_delete(this_00,0x38);
          puVar2 = *(undefined4 **)(this + 0x48);
        }
      } while (puVar2 != puVar4);
      iVar1 = puVar3[-2];
    }
    operator_delete__(puVar4 + -2,(iVar1 + 2) * 4);
  }
  puVar2 = *(undefined4 **)(this + 0x44);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[-1];
    puVar4 = puVar2 + iVar1;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar4;
        puVar4 = puVar3 + -1;
        this_01 = (EnumGenerator *)*puVar4;
        if (this_01 != (EnumGenerator *)0x0) {
          EnumGenerator::~EnumGenerator(this_01);
          operator_delete(this_01,0x38);
          puVar2 = *(undefined4 **)(this + 0x44);
        }
      } while (puVar2 != puVar4);
      iVar1 = puVar3[-2];
    }
    operator_delete__(puVar4 + -2,(iVar1 + 2) * 4);
  }
  puVar2 = *(undefined4 **)(this + 0x40);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[-1];
    puVar4 = puVar2 + iVar1;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar4;
        puVar4 = puVar3 + -1;
        this_02 = (MessageGenerator *)*puVar4;
        if (this_02 != (MessageGenerator *)0x0) {
          ~MessageGenerator(this_02);
          operator_delete(this_02,0x4c);
          puVar2 = *(undefined4 **)(this + 0x40);
        }
      } while (puVar2 != puVar4);
      iVar1 = puVar3[-2];
    }
    operator_delete__(puVar4 + -2,(iVar1 + 2) * 4);
  }
  FieldGeneratorMap::~FieldGeneratorMap((FieldGeneratorMap *)(this + 0x38));
  if (*(MessageGenerator **)(this + 0x1c) != this + 0x24) {
    operator_delete(*(MessageGenerator **)(this + 0x1c));
  }
  if (*(MessageGenerator **)(this + 4) != this + 0xc) {
    operator_delete(*(MessageGenerator **)(this + 4));
  }
  return this;
}
