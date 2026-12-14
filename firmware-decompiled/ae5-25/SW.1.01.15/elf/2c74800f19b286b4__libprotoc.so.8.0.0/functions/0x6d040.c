// 功能：实现 PrintTopLevelEnums：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintTopLevelEnums、PrintEnum、ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>、google::protobuf::io::Printer::Print、EnumTypeWrapper，使用字符串 "descriptor_name"，并访问全局量 LA…
// 名称：PrintTopLevelEnums
// 地址：0x6d040
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintTopLevelEnums() const */

void __thiscall google::protobuf::compiler::python::Generator::PrintTopLevelEnums(Generator *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  EnumDescriptor *pEVar11;
  undefined4 uVar12;
  char *pcVar13;
  EnumDescriptor *pEVar14;
  int local_60;
  char *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *puStack_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar3 = *(int *)(this + 8);
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  if (0 < *(int *)(iVar3 + 0x2c)) {
    local_60 = 0;
    local_54 = "descriptor_name";
    do {
      iVar3 = *(int *)(iVar3 + 0x30);
      pEVar11 = (EnumDescriptor *)(iVar3 + local_60 * 0x20);
      PrintEnum(this,pEVar11);
      pcVar7 = *(char **)(iVar3 + local_60 * 0x20);
      pcVar4 = *(char **)(this + 0x24);
      ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>((EnumDescriptor *)&local_44);
      pcVar13 = local_54;
      pEVar14 = (EnumDescriptor *)&local_44;
      google::protobuf::io::Printer::Print
                (pcVar4,"$name$ = enum_type_wrapper.EnumTypeWrapper($descriptor_name$)",
                 (string *)0x7ecac,pcVar7,(string *)0x89ba4);
      if (local_44 != &local_3c) {
        operator_delete(local_44);
      }
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
      if (0 < *(int *)(pEVar11 + 0x18)) {
        iVar8 = 0;
        iVar3 = iVar8;
        do {
          while( true ) {
            piVar2 = *(int **)(*(int *)(pEVar11 + 0x1c) + iVar8);
            uVar12 = *(undefined4 *)(*(int *)(pEVar11 + 0x1c) + iVar8 + 8);
            iVar1 = *piVar2;
            local_44 = &local_3c;
            std::__cxx11::string::_M_construct<char*>
                      ((EnumDescriptor *)&local_44,iVar1,piVar2[1] + iVar1,0,pcVar13,pEVar14);
            local_2c = uVar12;
            if (local_4c == puStack_48) break;
            *local_4c = local_4c + 2;
            if (local_44 == &local_3c) {
              local_4c[2] = local_3c;
              local_4c[3] = uStack_38;
              local_4c[4] = uStack_34;
              local_4c[5] = uStack_30;
            }
            else {
              *local_4c = local_44;
              local_4c[2] = local_3c;
            }
            local_4c[1] = local_40;
            local_4c[6] = uVar12;
            local_4c = local_4c + 7;
LAB_0006d0fc:
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 + 0x14;
            if (*(int *)(pEVar11 + 0x18) <= iVar3) goto LAB_0006d152;
          }
          std::
          vector<std::pair<std::__cxx11::string,int>,std::allocator<std::pair<std::__cxx11::string,int>>>
          ::_M_realloc_insert<std::pair<std::__cxx11::string,int>>
                    ((vector<std::pair<std::__cxx11::string,int>,std::allocator<std::pair<std::__cxx11::string,int>>>
                      *)&local_50,local_4c,(EnumDescriptor *)&local_44);
          if (local_44 == &local_3c) goto LAB_0006d0fc;
          operator_delete(local_44);
          iVar3 = iVar3 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar3 < *(int *)(pEVar11 + 0x18));
      }
LAB_0006d152:
      iVar3 = *(int *)(this + 8);
      local_60 = local_60 + 1;
    } while (local_60 < *(int *)(iVar3 + 0x2c));
    if (local_4c != local_50) {
      uVar10 = 0;
      do {
        pcVar13 = (char *)(local_50 + uVar10 * 7);
        pcVar4 = *(char **)(this + 0x24);
        google::protobuf::SimpleItoa_abi_cxx11_((int)&local_44);
        google::protobuf::io::Printer::Print
                  (pcVar4,"$name$ = $value$\n",(string *)0x7ecac,pcVar13,(string *)0x8a04c);
        if (local_44 != &local_3c) {
          operator_delete(local_44);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(((int)local_4c - (int)local_50 >> 2) * -0x49249249));
    }
  }
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  puVar9 = local_4c;
  if (local_50 != local_4c) {
    puVar5 = local_50 + 2;
    puVar6 = local_50;
    do {
      if ((undefined4 *)puVar5[-2] != puVar5) {
        operator_delete((undefined4 *)puVar5[-2]);
      }
      puVar6 = puVar6 + 7;
      puVar5 = puVar5 + 7;
    } while (puVar9 != puVar6);
    puVar9 = local_50;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  return;
}
