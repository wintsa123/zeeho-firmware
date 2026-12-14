// 功能：实现 PluginMain：处理相关业务逻辑；调用 google::protobuf::compiler::PluginMain、CodeGeneratorRequest::CodeGeneratorRequest、google::protobuf::Message::ParseFromFileDescriptor、google::protobuf::DescriptorPool::DescriptorPool、google::protobuf::DescriptorPool::BuildFile，使用字符串…
// 名称：PluginMain
// 地址：0x3d0d8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::PluginMain(int, char**, google::protobuf::compiler::CodeGenerator
   const*) */

undefined4 google::protobuf::compiler::PluginMain(int param_1,char **param_2,CodeGenerator *param_3)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  size_t sVar4;
  undefined4 uVar5;
  char *pcVar6;
  DescriptorPool *this;
  CodeGenerator *unaff_r6;
  int *piVar7;
  CodeGeneratorRequest *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar8;
  vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
  *unaff_r11;
  undefined4 *puVar9;
  uint local_114;
  undefined1 *local_110;
  CodeGeneratorResponse *local_104;
  undefined *local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  undefined **local_ec;
  CodeGeneratorResponse *local_e8;
  undefined4 **local_e4;
  DescriptorPool aDStack_e0 [24];
  undefined1 *local_c8;
  int local_c4;
  undefined1 local_c0 [16];
  CodeGenerator *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8 [4];
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80 [2];
  string *local_78;
  uint local_60;
  CodeGeneratorRequest aCStack_5c [8];
  int local_54;
  int local_50;
  undefined4 local_44;
  int local_3c;

  if (param_1 < 2) {
    unaff_r8 = aCStack_5c;
    CodeGeneratorRequest::CodeGeneratorRequest(unaff_r8);
    iVar1 = google::protobuf::Message::ParseFromFileDescriptor((int)unaff_r8);
    if (iVar1 != 0) {
      this = aDStack_e0;
      google::protobuf::DescriptorPool::DescriptorPool(this);
      if (0 < local_3c) {
        iVar1 = 0;
        do {
          iVar2 = google::protobuf::DescriptorPool::BuildFile((FileDescriptorProto *)this);
          if (iVar2 == 0) {
            uVar5 = 1;
            goto LAB_0003d132;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_3c);
      }
      iVar1 = 0;
      local_f8 = (undefined4 *)0x0;
      local_f4 = (undefined4 *)0x0;
      local_f0 = (undefined4 *)0x0;
      if (0 < local_50) {
        unaff_r11 = (vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
                     *)&local_f8;
        do {
          unaff_r9 = (undefined4 *)(iVar1 * 4);
          local_80[0] = google::protobuf::DescriptorPool::FindFileByName((string *)this);
          if (local_f4 == local_f0) {
            std::
            vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
            ::_M_realloc_insert<google::protobuf::FileDescriptor_const*>
                      (unaff_r11,local_f4,local_80);
          }
          else {
            *local_f4 = local_80[0];
            local_f4 = local_f4 + 1;
          }
          if (local_f4[-1] == 0) {
            pcVar6 = *param_2;
            if (pcVar6 == (char *)0x0) {
              std::ios::clear((int)&std::cerr + *(int *)(std::cerr + -0xc),
                              *(uint *)(__cxa_pure_virtual + *(int *)(std::cerr + -0xc)) | 1);
            }
            else {
              sVar4 = strlen(pcVar6);
              std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,pcVar6,sVar4)
              ;
            }
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)&std::cerr,
                       ": protoc asked plugin to generate a file but did not provide a descriptor for the file: "
                       ,0x58);
            poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                               ((ostream *)&std::cerr,
                                (char *)**(undefined4 **)(local_54 + (int)unaff_r9),
                                (*(undefined4 **)(local_54 + (int)unaff_r9))[1]);
            piVar7 = *(int **)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x7c);
            if (piVar7 == (int *)0x0) {
              std::__throw_bad_cast();
              unaff_r6 = (CodeGenerator *)0x0;
              goto LAB_0003d61a;
            }
            if ((char)piVar7[7] == '\0') {
              std::ctype<char>::_M_widen_init();
              if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
                (**(code **)(*piVar7 + 0x18))(piVar7,10);
              }
            }
            std::ostream::put((char)poVar3);
            std::ostream::flush();
            uVar5 = 1;
            goto LAB_0003d418;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_50);
      }
      local_104 = (CodeGeneratorResponse *)local_80;
      CodeGeneratorResponse::CodeGeneratorResponse(local_104);
      if (local_f4 == local_f8) {
        unaff_r11 = (vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
                     *)&local_ec;
      }
      local_fc = &GeneratorResponseContext::vtable;
      local_e4 = &local_f8;
      local_ec = &PTR__GeneratorResponseContext_000a0680;
      local_e8 = local_104;
      if (local_f4 != local_f8) {
        unaff_r11 = (vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
                     *)&local_ec;
        local_114 = 0;
        local_110 = local_c0;
        do {
          puVar8 = (undefined4 *)local_f8[local_114];
          local_c0[0] = 0;
          local_c4 = 0;
          local_c8 = local_110;
          iVar1 = (**(code **)(*(int *)param_3 + 8))(param_3,puVar8,local_44,unaff_r11,&local_c8);
          if (iVar1 == 0) {
            if (local_c4 == 0) {
              std::__cxx11::string::_M_replace((uint)&local_c8,0,(char *)0x0,0x7128c);
              goto LAB_0003d434;
            }
LAB_0003d32c:
            puVar8 = (undefined4 *)*puVar8;
            unaff_r6 = (CodeGenerator *)local_a8;
            unaff_r9 = (undefined4 *)*puVar8;
            puVar8 = (undefined4 *)puVar8[1];
            local_b0 = unaff_r6;
            if (unaff_r9 == (undefined4 *)0x0 && puVar8 != (undefined4 *)0x0) goto LAB_0003d60e;
            local_98 = puVar8;
            if (puVar8 < (undefined4 *)0x10) {
              if (puVar8 == (undefined4 *)0x1) {
                local_a8[0] = (undefined4 *)CONCAT31(local_a8[0]._1_3_,*(undefined1 *)unaff_r9);
              }
              else if (puVar8 != (undefined4 *)0x0) goto LAB_0003d526;
            }
            else {
              local_b0 = (CodeGenerator *)
                         std::__cxx11::string::_M_create((uint *)&local_b0,(uint)&local_98);
              local_a8[0] = local_98;
LAB_0003d526:
              memcpy(local_b0,unaff_r9,(size_t)puVar8);
            }
            local_ac = local_98;
            local_b0[(int)local_98] = (CodeGenerator)0x0;
            if (0x3fffffffU - (int)local_ac < 2) goto LAB_0003d61a;
            std::__cxx11::string::_M_append((char *)&local_b0,0x70fac);
            puVar8 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_b0,(uint)local_c8)
            ;
            puVar9 = puVar8 + 2;
            if ((undefined4 *)*puVar8 == puVar9) {
              local_90 = *puVar9;
              uStack_8c = puVar8[3];
              uStack_88 = puVar8[4];
              uStack_84 = puVar8[5];
              local_98 = &local_90;
            }
            else {
              local_90 = puVar8[2];
              local_98 = (undefined4 *)*puVar8;
            }
            local_94 = puVar8[1];
            *(undefined1 *)(puVar8 + 2) = 0;
            puVar8[1] = 0;
            *puVar8 = puVar9;
            local_60 = local_60 | 1;
            if (local_78 == (string *)&internal::kEmptyString_abi_cxx11_) {
              local_78 = operator_new(0x18);
              *(string **)local_78 = local_78 + 8;
              *(int *)(local_78 + 4) = 0;
              local_78[8] = (string)0x0;
            }
            std::__cxx11::string::_M_assign(local_78);
            if (local_98 != &local_90) {
              operator_delete(local_98);
            }
            if (local_b0 != unaff_r6) {
              operator_delete(local_b0);
            }
            if (local_c8 != local_110) {
              operator_delete(local_c8);
            }
            break;
          }
LAB_0003d434:
          if (local_c4 != 0) goto LAB_0003d32c;
          if (local_c8 != local_110) {
            operator_delete(local_c8);
          }
          local_114 = local_114 + 1;
        } while (local_114 < (uint)((int)local_f4 - (int)local_f8 >> 2));
      }
      iVar1 = google::protobuf::Message::SerializeToFileDescriptor((int)local_104);
      uVar5 = 0;
      if (iVar1 == 0) {
        pcVar6 = *param_2;
        if (pcVar6 == (char *)0x0) {
          std::ios::clear((int)&std::cerr + *(int *)(std::cerr + -0xc),
                          *(uint *)(__cxa_pure_virtual + *(int *)(std::cerr + -0xc)) | 1);
        }
        else {
          sVar4 = strlen(pcVar6);
          std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,pcVar6,sVar4);
        }
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&std::cerr,": Error writing to stdout.",0x1a);
        piVar7 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                          *(int *)(std::cerr + -0xc));
        if (piVar7 == (int *)0x0) {
          std::__throw_bad_cast();
LAB_0003d60e:
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        if ((char)piVar7[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar7 + 0x18))(piVar7,10);
          }
        }
        std::ostream::put('H');
        std::ostream::flush();
        uVar5 = 1;
      }
      local_ec = &PTR__GeneratorResponseContext_000a0680;
      GeneratorContext::~GeneratorContext((GeneratorContext *)unaff_r11);
      CodeGeneratorResponse::~CodeGeneratorResponse(local_104);
LAB_0003d418:
      if (local_f8 != (undefined4 *)0x0) {
        operator_delete(local_f8);
      }
LAB_0003d132:
      google::protobuf::DescriptorPool::~DescriptorPool(this);
LAB_0003d224:
      CodeGeneratorRequest::~CodeGeneratorRequest(unaff_r8);
      return uVar5;
    }
    pcVar6 = *param_2;
    if (pcVar6 == (char *)0x0) {
      std::ios::clear((int)&std::cerr + *(int *)(std::cerr + -0xc),
                      *(uint *)(__cxa_pure_virtual + *(int *)(std::cerr + -0xc)) | 1);
    }
    else {
      sVar4 = strlen(pcVar6);
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,pcVar6,sVar4);
    }
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cerr,": protoc sent unparseable request to plugin.",0x2c);
    piVar7 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                      *(int *)(std::cerr + -0xc));
    this = (DescriptorPool *)0x0;
    if (piVar7 != (int *)0x0) {
      if ((char)piVar7[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar7 + 0x18))(piVar7,10);
        }
      }
      std::ostream::put('H');
      std::ostream::flush();
      uVar5 = 1;
      goto LAB_0003d224;
    }
    goto LAB_0003d626;
  }
  pcVar6 = *param_2;
  if (pcVar6 == (char *)0x0) {
    std::ios::clear((int)&std::cerr + *(int *)(std::cerr + -0xc),
                    *(uint *)(__cxa_pure_virtual + *(int *)(std::cerr + -0xc)) | 1);
  }
  else {
    sVar4 = strlen(pcVar6);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,pcVar6,sVar4);
  }
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cerr,": Unknown option: ",0x12);
  pcVar6 = param_2[1];
  if (pcVar6 == (char *)0x0) {
    std::ios::clear((int)&std::cerr + *(int *)(std::cerr + -0xc),
                    *(uint *)(__cxa_pure_virtual + *(int *)(std::cerr + -0xc)) | 1);
  }
  else {
    sVar4 = strlen(pcVar6);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,pcVar6,sVar4);
  }
  piVar7 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                    *(int *)(std::cerr + -0xc));
  this = (DescriptorPool *)0x0;
  if (piVar7 != (int *)0x0) {
    if ((char)piVar7[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar7 + 0x18))(piVar7,10);
      }
    }
    std::ostream::put('H');
    std::ostream::flush();
    return 1;
  }
  goto LAB_0003d622;
LAB_0003d61a:
  std::__throw_length_error("basic_string::append");
LAB_0003d622:
  std::__throw_bad_cast();
  param_3 = unaff_r6;
LAB_0003d626:
  std::__throw_bad_cast();
  if (local_98 != unaff_r9) {
    operator_delete(local_98);
  }
  if (local_b0 != param_3) {
    operator_delete(local_b0);
  }
  if (local_c8 != local_110) {
    operator_delete(local_c8);
  }
  local_ec = (undefined **)(local_fc + 8);
  GeneratorContext::~GeneratorContext((GeneratorContext *)unaff_r11);
  CodeGeneratorResponse::~CodeGeneratorResponse(local_104);
  if (local_f8 != (undefined4 *)0x0) {
    operator_delete(local_f8);
  }
  google::protobuf::DescriptorPool::~DescriptorPool(this);
  CodeGeneratorRequest::~CodeGeneratorRequest(unaff_r8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
