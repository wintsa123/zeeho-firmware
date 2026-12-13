// 功能：构造 EnumGenerator 对象。
// 名称：EnumGenerator
// 地址：0x52b0c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::EnumGenerator::EnumGenerator(google::protobuf::EnumDescriptor
   const*) */

EnumGenerator * __thiscall
google::protobuf::compiler::java::EnumGenerator::EnumGenerator
          (EnumGenerator *this,EnumDescriptor *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  int local_28;
  int iStack_24;

  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = 0;
  *(EnumDescriptor **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if (0 < iVar2) {
    do {
      while( true ) {
        local_2c = iVar3 * 0x14 + *(int *)(param_1 + 0x1c);
        iVar2 = google::protobuf::EnumDescriptor::FindValueByNumber((int)param_1);
        if (local_2c != iVar2) break;
        piVar1 = *(int **)(this + 8);
        if (piVar1 == *(int **)(this + 0xc)) {
          std::
          vector<google::protobuf::EnumValueDescriptor_const*,std::allocator<google::protobuf::EnumValueDescriptor_const*>>
          ::_M_realloc_insert<google::protobuf::EnumValueDescriptor_const*const&>
                    ((vector<google::protobuf::EnumValueDescriptor_const*,std::allocator<google::protobuf::EnumValueDescriptor_const*>>
                      *)(this + 4),piVar1,&local_2c);
          goto LAB_00052b58;
        }
        param_1 = *(EnumDescriptor **)this;
        iVar3 = iVar3 + 1;
        *piVar1 = local_2c;
        *(int **)(this + 8) = piVar1 + 1;
        if (*(int *)(param_1 + 0x18) <= iVar3) {
          return this;
        }
      }
      piVar1 = *(int **)(this + 0x14);
      local_28 = local_2c;
      iStack_24 = iVar2;
      if (piVar1 == *(int **)(this + 0x18)) {
        std::
        vector<google::protobuf::compiler::java::EnumGenerator::Alias,std::allocator<google::protobuf::compiler::java::EnumGenerator::Alias>>
        ::_M_realloc_insert<google::protobuf::compiler::java::EnumGenerator::Alias_const&>
                  ((vector<google::protobuf::compiler::java::EnumGenerator::Alias,std::allocator<google::protobuf::compiler::java::EnumGenerator::Alias>>
                    *)(this + 0x10),piVar1,&local_28);
      }
      else {
        *piVar1 = local_2c;
        piVar1[1] = iVar2;
        *(int **)(this + 0x14) = piVar1 + 2;
      }
LAB_00052b58:
      param_1 = *(EnumDescriptor **)this;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  return this;
}
