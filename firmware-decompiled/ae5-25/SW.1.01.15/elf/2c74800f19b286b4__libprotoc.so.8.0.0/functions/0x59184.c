// 功能：实现 Generate：处理相关业务逻辑；调用 google::protobuf::compiler::java::JavaGenerator::Generate、ParseGeneratorParameter、std::__cxx11::string::compare、std::__cxx11::string::reserve、std::__cxx11::string::_M_append，使用字符串 "output_list_file"，并访问全局量 LAB_000594f4，根据条件分支处理。
// 名称：Generate
// 地址：0x59184
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::JavaGenerator::Generate(google::protobuf::FileDescriptor
   const*, std::__cxx11::string const&, google::protobuf::compiler::GeneratorContext*,
   std::__cxx11::string*) const */

int __thiscall
google::protobuf::compiler::java::JavaGenerator::Generate
          (JavaGenerator *this,FileDescriptor *param_1,string *param_2,GeneratorContext *param_3,
          string *param_4)

{
  int iVar1;
  string *__dest;
  ZeroCopyOutputStream *pZVar2;
  ZeroCopyOutputStream *pZVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  char *this_00;
  undefined4 *local_114;
  undefined4 *local_110;
  undefined4 local_10c;
  int *local_108;
  int *local_104;
  int *piStack_100;
  undefined1 *local_fc;
  int local_f8;
  undefined1 local_f4 [16];
  undefined1 *local_e4;
  int local_e0;
  undefined1 auStack_dc [16];
  undefined1 *local_cc;
  int local_c8;
  undefined1 auStack_c4 [16];
  Printer aPStack_b4 [44];
  string *local_88;
  size_t local_84;
  uint local_80 [9];
  FileGenerator aFStack_5c [4];
  int local_58;
  int local_54;
  uint local_40;

  local_f8 = 0;
  local_f4[0] = 0;
  local_114 = (undefined4 *)0x0;
  local_110 = (undefined4 *)0x0;
  local_10c = 0;
  local_fc = local_f4;
  ParseGeneratorParameter(param_2,(vector *)&local_114);
  if (local_110 != local_114) {
    iVar4 = 0;
    this_00 = "output_list_file";
    uVar8 = 0;
    do {
      iVar1 = std::__cxx11::string::compare((char *)((int)local_114 + iVar4));
      if (iVar1 != 0) {
        local_84 = 0;
        puVar5 = (uint *)(iVar4 + (int)local_114);
        local_80[0] = local_80[0] & 0xffffff00;
        local_88 = (string *)local_80;
        std::__cxx11::string::reserve((uint)&local_88);
        if (0x3fffffff - local_84 < 0x1a) goto LAB_000594f4;
        std::__cxx11::string::_M_append((char *)&local_88,0x74e80);
        std::__cxx11::string::_M_append((char *)&local_88,*puVar5);
        __dest = *(string **)param_4;
        if (local_88 == (string *)local_80) {
          if (local_84 != 0) {
            if (local_84 == 1) {
              *__dest = local_80[0]._0_1_;
              __dest = *(string **)param_4;
            }
            else {
              memcpy(__dest,(string *)local_80,local_84);
              __dest = *(string **)param_4;
            }
          }
          *(size_t *)(param_4 + 4) = local_84;
          __dest[local_84] = (string)0x0;
        }
        else {
          *(string **)param_4 = local_88;
          *(size_t *)(param_4 + 4) = local_84;
          if (__dest == param_4 + 8) {
            *(uint *)(param_4 + 8) = local_80[0];
          }
          else {
            uVar8 = *(uint *)(param_4 + 8);
            *(uint *)(param_4 + 8) = local_80[0];
            if (__dest != (string *)0x0) {
              local_88 = __dest;
              local_80[0] = uVar8;
              goto LAB_00059274;
            }
          }
          local_88 = (string *)local_80;
        }
LAB_00059274:
        local_84 = 0;
        *local_88 = (string)0x0;
        if (local_88 != (string *)local_80) {
          operator_delete(local_88);
        }
        goto LAB_00059284;
      }
      std::__cxx11::string::_M_assign((string *)&local_fc);
      uVar8 = uVar8 + 1;
      iVar4 = iVar4 + 0x30;
    } while (uVar8 < (uint)(((int)local_110 - (int)local_114 >> 4) * -0x55555555));
  }
  if ((*(int *)(*(int *)(param_1 + 0x44) + 0x28) == 3) &&
     (*(char *)(*(int *)(param_1 + 0x44) + 0x2d) != '\0')) {
    std::__cxx11::string::_M_replace((uint)param_4,0,*(char **)(param_4 + 4),0x7ff10);
LAB_00059284:
    iVar4 = 0;
  }
  else {
    this_00 = (char *)aFStack_5c;
    FileGenerator::FileGenerator((FileGenerator *)this_00,param_1);
    iVar4 = FileGenerator::Validate((FileGenerator *)this_00,param_4);
    if (iVar4 != 0) {
      local_88 = (string *)local_80;
      std::__cxx11::string::_M_construct<char*>((Printer *)&local_88,local_58,local_54 + local_58,0)
      ;
      JavaPackageToDir((java *)&local_e4,(Printer *)&local_88);
      if (local_88 != (string *)local_80) {
        operator_delete(local_88);
      }
      local_108 = (int *)0x0;
      local_104 = (int *)0x0;
      piStack_100 = (int *)0x0;
      local_cc = auStack_c4;
      std::__cxx11::string::_M_construct<char*>(&local_cc,local_e4,local_e4 + local_e0,0);
      std::__cxx11::string::_M_append((char *)&local_cc,local_40);
      if (0x3fffffffU - local_c8 < 5) {
        std::__throw_length_error("basic_string::append");
LAB_000594f4:
        std::__throw_length_error("basic_string::append");
        FileGenerator::~FileGenerator((FileGenerator *)this_00);
        puVar11 = local_110;
        for (puVar7 = local_114; puVar11 != puVar7; puVar7 = puVar7 + 0xc) {
          if ((undefined4 *)puVar7[6] != puVar7 + 8) {
            operator_delete((undefined4 *)puVar7[6]);
          }
          if ((undefined4 *)*puVar7 != puVar7 + 2) {
            operator_delete((undefined4 *)*puVar7);
          }
        }
        if (local_114 != (undefined4 *)0x0) {
          operator_delete(local_114);
        }
        if (local_fc != local_f4) {
          operator_delete(local_fc);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      std::__cxx11::string::_M_append((char *)&local_cc,0x7f728);
      if (local_104 == piStack_100) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string_const&>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_108,
                   local_104,&local_cc);
      }
      else {
        *local_104 = (int)(local_104 + 2);
        std::__cxx11::string::_M_construct<char*>(local_104,local_cc,local_cc + local_c8,0);
        local_104 = local_104 + 6;
      }
      pZVar2 = (ZeroCopyOutputStream *)(**(code **)(*(int *)param_3 + 8))(param_3,&local_cc);
      google::protobuf::io::Printer::Printer(aPStack_b4,pZVar2,'$');
      FileGenerator::Generate((FileGenerator *)this_00,aPStack_b4);
      FileGenerator::GenerateSiblings
                ((FileGenerator *)this_00,(string *)&local_e4,param_3,(vector *)&local_108);
      if (local_f8 != 0) {
        pZVar3 = (ZeroCopyOutputStream *)(**(code **)(*(int *)param_3 + 8))(param_3,&local_fc);
        google::protobuf::io::Printer::Printer((Printer *)&local_88,pZVar3,'$');
        if (local_108 != local_104) {
          uVar8 = 0;
          do {
            google::protobuf::io::Printer::Print((char *)&local_88,"$filename$\n",(string *)0x743f4)
            ;
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)(((int)local_104 - (int)local_108 >> 3) * -0x55555555));
        }
        google::protobuf::io::Printer::~Printer((Printer *)&local_88);
        if (pZVar3 != (ZeroCopyOutputStream *)0x0) {
          (**(code **)(*(int *)pZVar3 + 4))();
        }
      }
      google::protobuf::io::Printer::~Printer(aPStack_b4);
      if (pZVar2 != (ZeroCopyOutputStream *)0x0) {
        (**(code **)(*(int *)pZVar2 + 4))();
      }
      if (local_cc != auStack_c4) {
        operator_delete(local_cc);
      }
      piVar12 = local_104;
      if (local_108 != local_104) {
        piVar6 = local_108 + 2;
        piVar10 = local_108;
        do {
          if (piVar6 != (int *)piVar6[-2]) {
            operator_delete((int *)piVar6[-2]);
          }
          piVar10 = piVar10 + 6;
          piVar6 = piVar6 + 6;
        } while (piVar12 != piVar10);
        piVar12 = local_108;
      }
      if (piVar12 != (int *)0x0) {
        operator_delete(piVar12);
      }
      if (local_e4 != auStack_dc) {
        operator_delete(local_e4);
      }
    }
    FileGenerator::~FileGenerator((FileGenerator *)this_00);
  }
  puVar11 = local_110;
  if (local_114 != local_110) {
    puVar9 = local_114 + 8;
    puVar7 = local_114;
    do {
      if ((undefined4 *)puVar7[6] != puVar9) {
        operator_delete((undefined4 *)puVar7[6]);
      }
      if ((undefined4 *)puVar9[-8] != puVar7 + 2) {
        operator_delete((undefined4 *)puVar9[-8]);
      }
      puVar7 = puVar7 + 0xc;
      puVar9 = puVar9 + 0xc;
    } while (puVar11 != puVar7);
    puVar11 = local_114;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  if (local_fc != local_f4) {
    operator_delete(local_fc);
  }
  return iVar4;
}
