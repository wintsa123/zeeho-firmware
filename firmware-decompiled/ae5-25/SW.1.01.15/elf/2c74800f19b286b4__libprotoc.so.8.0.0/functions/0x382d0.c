// 功能：实现 RegisterGenerator：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::CommandLineInterface::RegisterGenerator、std::__cxx11::string::_M_assign、memcmp、std::tuple<std::__cxx11::string_const&>,std::tuple<>>、operator_delete，操作全局量 LAB_0003838a、DAT_00071158，根据条件分…
// 名称：RegisterGenerator
// 地址：0x382d0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::RegisterGenerator(std::__cxx11::string const&,
   google::protobuf::compiler::CodeGenerator*, std::__cxx11::string const&) */

void google::protobuf::compiler::CommandLineInterface::RegisterGenerator
               (string *param_1,CodeGenerator *param_2,string *param_3)

{
  int iVar1;
  string *psVar2;
  void *__s2;
  uint uVar3;
  string *psVar4;
  string *psVar5;
  string *psVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_7c [4];
  CodeGenerator *local_78;
  undefined1 *local_74;
  undefined4 local_70;
  undefined1 local_6c [16];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined1 local_54 [16];
  string *local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  local_70 = 0;
  local_6c[0] = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_3c = 0;
  local_38[0] = 0;
  local_74 = local_6c;
  local_5c = local_54;
  local_40 = local_38;
  std::__cxx11::string::_M_assign((string *)&local_74);
  local_44 = param_3;
  std::__cxx11::string::_M_assign((string *)&local_40);
  psVar4 = param_1 + 0x34;
  if (*(string **)(param_1 + 0x38) != (string *)0x0) {
    __s2 = *(void **)param_2;
    uVar7 = *(uint *)(param_2 + 4);
    psVar2 = psVar4;
    psVar5 = *(string **)(param_1 + 0x38);
    do {
      uVar8 = *(uint *)(psVar5 + 0x14);
      uVar3 = uVar8;
      if (uVar7 <= uVar8) {
        uVar3 = uVar7;
      }
      if ((uVar3 == 0) || (iVar1 = memcmp(*(void **)(psVar5 + 0x10),__s2,uVar3), iVar1 == 0)) {
        iVar1 = uVar8 - uVar7;
      }
      if (iVar1 < 0) {
        psVar6 = *(string **)(psVar5 + 0xc);
      }
      else {
        psVar6 = *(string **)(psVar5 + 8);
        psVar2 = psVar5;
      }
      psVar5 = psVar6;
    } while (psVar6 != (string *)0x0);
    bVar9 = psVar4 != psVar2;
    psVar4 = psVar2;
    if (bVar9) {
      uVar8 = *(uint *)(psVar2 + 0x14);
      uVar3 = uVar7;
      if (uVar8 <= uVar7) {
        uVar3 = uVar8;
      }
      if ((uVar3 == 0) || (iVar1 = memcmp(__s2,*(void **)(psVar2 + 0x10),uVar3), iVar1 == 0)) {
        iVar1 = uVar7 - uVar8;
      }
      if (-1 < iVar1) goto LAB_0003838a;
    }
  }
  local_78 = param_2;
  psVar2 = (string *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                     (param_1 + 0x30,psVar4,&DAT_00071158,&local_78,auStack_7c);
LAB_0003838a:
  std::__cxx11::string::_M_assign(psVar2 + 0x28);
  std::__cxx11::string::_M_assign(psVar2 + 0x40);
  *(string **)(psVar2 + 0x58) = local_44;
  std::__cxx11::string::_M_assign(psVar2 + 0x5c);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_5c != local_54) {
    operator_delete(local_5c);
  }
  if (local_74 != local_6c) {
    operator_delete(local_74);
  }
  return;
}
