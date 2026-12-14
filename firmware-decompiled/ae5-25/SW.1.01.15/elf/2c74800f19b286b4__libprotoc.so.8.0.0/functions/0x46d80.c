// 功能：实现 Generate：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::CppGenerator::Generate、ParseGeneratorParameter、std::__cxx11::string::compare、std::__cxx11::string::_M_assign、std::__cxx11::string::reserve，使用字符串 "basic_string::append"，并访问全局量 LAB_000470e2，根据条件分支处理。
// 名称：Generate
// 地址：0x46d80
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::CppGenerator::Generate(google::protobuf::FileDescriptor const*,
   std::__cxx11::string const&, google::protobuf::compiler::GeneratorContext*,
   std::__cxx11::string*) const */

undefined4 __thiscall
google::protobuf::compiler::cpp::CppGenerator::Generate
          (CppGenerator *this,FileDescriptor *param_1,string *param_2,GeneratorContext *param_3,
          string *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  ZeroCopyOutputStream *pZVar3;
  string *__dest;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 uVar10;
  code *pcVar11;
  uint local_d4;
  void *local_d0;
  void *local_cc;
  undefined4 local_c8;
  undefined1 *local_c4;
  uint local_c0;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined4 uStack_a8;
  undefined1 local_a4 [16];
  undefined1 local_94;
  string *local_90;
  uint local_8c;
  uint local_88 [9];
  FileGenerator aFStack_64 [64];

  local_d0 = (void *)0x0;
  local_cc = (void *)0x0;
  local_c8 = 0;
  ParseGeneratorParameter(param_2,(vector *)&local_d0);
  iVar4 = 0;
  local_a4[0] = 0;
  uStack_a8 = 0;
  local_94 = 0;
  local_ac = local_a4;
  if (local_cc != local_d0) {
    uVar7 = 0;
    do {
      iVar2 = std::__cxx11::string::compare((char *)((int)local_d0 + iVar4));
      if (iVar2 == 0) {
        std::__cxx11::string::_M_assign((string *)&local_ac);
      }
      else {
        iVar2 = std::__cxx11::string::compare((char *)((int)local_d0 + iVar4));
        if (iVar2 != 0) {
          local_8c = 0;
          puVar6 = (uint *)(iVar4 + (int)local_d0);
          local_88[0] = local_88[0] & 0xffffff00;
          local_90 = (string *)local_88;
          std::__cxx11::string::reserve((uint)&local_90);
          if (0x3fffffff - local_8c < 0x1a) goto LAB_000470e2;
          std::__cxx11::string::_M_append((char *)&local_90,0x74e80);
          std::__cxx11::string::_M_append((char *)&local_90,*puVar6);
          __dest = *(string **)param_4;
          if (local_90 == (string *)local_88) {
            if (local_8c != 0) {
              if (local_8c == 1) {
                *__dest = local_88[0]._0_1_;
                __dest = *(string **)param_4;
              }
              else {
                memcpy(__dest,(string *)local_88,local_8c);
                __dest = *(string **)param_4;
              }
            }
            *(uint *)(param_4 + 4) = local_8c;
            __dest[local_8c] = (string)0x0;
          }
          else {
            if (__dest == param_4 + 8) {
              *(string **)param_4 = local_90;
              *(uint *)(param_4 + 4) = local_8c;
              *(uint *)(param_4 + 8) = local_88[0];
            }
            else {
              *(string **)param_4 = local_90;
              *(uint *)(param_4 + 4) = local_8c;
              uVar7 = *(uint *)(param_4 + 8);
              *(uint *)(param_4 + 8) = local_88[0];
              if (__dest != (string *)0x0) {
                local_90 = __dest;
                local_88[0] = uVar7;
                goto LAB_00047044;
              }
            }
            local_90 = (string *)local_88;
          }
LAB_00047044:
          local_8c = 0;
          *local_90 = (string)0x0;
          if (local_90 != (string *)local_88) {
            operator_delete(local_90);
          }
          uVar10 = 0;
          goto LAB_00046f7a;
        }
        local_94 = 1;
      }
      uVar7 = uVar7 + 1;
      iVar4 = iVar4 + 0x30;
    } while (uVar7 < (uint)(((int)local_cc - (int)local_d0 >> 4) * -0x55555555));
  }
  StripProto((cpp *)&local_c4,*(string **)param_1);
  if (2 < 0x3fffffff - local_c0) {
    std::__cxx11::string::_M_append((char *)&local_c4,0x74e9c);
    FileGenerator::FileGenerator(aFStack_64,param_1,(Options *)&local_ac);
    uVar7 = local_c0;
    puVar1 = local_c4;
    pcVar11 = *(code **)(*(int *)param_3 + 8);
    local_90 = (string *)local_88;
    if (local_c4 == (undefined1 *)0x0 && local_c0 != 0) goto LAB_000470f2;
    local_d4 = local_c0;
    if (local_c0 < 0x10) {
      if (local_c0 == 1) {
        local_88[0] = CONCAT31(local_88[0]._1_3_,*local_c4);
      }
      else if (local_c0 != 0) goto LAB_00046fd2;
    }
    else {
      local_90 = (string *)std::__cxx11::string::_M_create((uint *)&local_90,(uint)&local_d4);
      local_88[0] = local_d4;
LAB_00046fd2:
      memcpy(local_90,puVar1,uVar7);
    }
    local_90[local_d4] = (string)0x0;
    local_8c = local_d4;
    if (0x3fffffff - local_d4 < 2) {
      std::__throw_length_error("basic_string::append");
LAB_000470d2:
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    std::__cxx11::string::_M_append((char *)&local_90,0x74ea0);
    pZVar3 = (ZeroCopyOutputStream *)(*pcVar11)(param_3,(Printer *)&local_90);
    if (local_90 != (string *)local_88) {
      operator_delete(local_90);
    }
    google::protobuf::io::Printer::Printer((Printer *)&local_90,pZVar3,'$');
    FileGenerator::GenerateHeader(aFStack_64,(Printer *)&local_90);
    google::protobuf::io::Printer::~Printer((Printer *)&local_90);
    if (pZVar3 != (ZeroCopyOutputStream *)0x0) {
      (**(code **)(*(int *)pZVar3 + 4))(pZVar3);
    }
    puVar1 = local_c4;
    pcVar11 = *(code **)(*(int *)param_3 + 8);
    local_90 = (string *)local_88;
    if (local_c4 == (undefined1 *)0x0 && local_c0 != 0) goto LAB_000470d2;
    local_d4 = local_c0;
    if (local_c0 < 0x10) {
      if (local_c0 == 1) {
        local_88[0] = CONCAT31(local_88[0]._1_3_,*local_c4);
      }
      else if (local_c0 != 0) {
        goto LAB_0004707e;
      }
    }
    else {
      local_90 = (string *)std::__cxx11::string::_M_create((uint *)&local_90,(uint)&local_d4);
      local_88[0] = local_d4;
LAB_0004707e:
      memcpy(local_90,puVar1,local_c0);
    }
    local_90[local_d4] = (string)0x0;
    local_8c = local_d4;
    if (2 < 0x3fffffff - local_d4) {
      std::__cxx11::string::_M_append((char *)&local_90,0x7f5c4);
      pZVar3 = (ZeroCopyOutputStream *)(*pcVar11)(param_3,(Printer *)&local_90);
      if (local_90 != (string *)local_88) {
        operator_delete(local_90);
      }
      google::protobuf::io::Printer::Printer((Printer *)&local_90,pZVar3,'$');
      FileGenerator::GenerateSource(aFStack_64,(Printer *)&local_90);
      google::protobuf::io::Printer::~Printer((Printer *)&local_90);
      if (pZVar3 != (ZeroCopyOutputStream *)0x0) {
        (**(code **)(*(int *)pZVar3 + 4))(pZVar3);
      }
      FileGenerator::~FileGenerator(aFStack_64);
      if (local_c4 != auStack_bc) {
        operator_delete(local_c4);
      }
      uVar10 = 1;
LAB_00046f7a:
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      pvVar9 = local_cc;
      if (local_d0 != local_cc) {
        pvVar8 = (void *)((int)local_d0 + 0x20);
        pvVar5 = local_d0;
        do {
          if (*(void **)((int)pvVar5 + 0x18) != pvVar8) {
            operator_delete(*(void **)((int)pvVar5 + 0x18));
          }
          if (*(void **)((int)pvVar8 + -0x20) != (void *)((int)pvVar5 + 8)) {
            operator_delete(*(void **)((int)pvVar8 + -0x20));
          }
          pvVar5 = (void *)((int)pvVar5 + 0x30);
          pvVar8 = (void *)((int)pvVar8 + 0x30);
        } while (pvVar9 != pvVar5);
        pvVar9 = local_d0;
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      return uVar10;
    }
    std::__throw_length_error("basic_string::append");
LAB_000470e2:
    std::__throw_length_error("basic_string::append");
  }
  std::__throw_length_error("basic_string::append");
LAB_000470f2:
                    /* WARNING: Subroutine does not return */
  std::__throw_logic_error("basic_string::_M_construct null not valid");
}
