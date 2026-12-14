// 功能：实现 GenerateOutput：处理相关业务逻辑；调用 google::protobuf::compiler::CommandLineInterface::GenerateOutput、std::__cxx11::string::_M_construct<char_const*>、std::__cxx11::string::compare、google::protobuf::internal::LogMessage::LogMessage、HasPrefixString，使用字符串 "google/pro…
// 名称：GenerateOutput
// 地址：0x39dc0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GenerateOutput(std::vector<google::protobuf::FileDescriptor
   const*, std::allocator<google::protobuf::FileDescriptor const*> > const&,
   google::protobuf::compiler::CommandLineInterface::OutputDirective const&,
   google::protobuf::compiler::GeneratorContext*) */

int __thiscall
google::protobuf::compiler::CommandLineInterface::GenerateOutput
          (CommandLineInterface *this,vector *param_1,OutputDirective *param_2,
          GeneratorContext *param_3)

{
  int iVar1;
  ostream *poVar2;
  LogMessage *pLVar3;
  CommandLineInterface *pCVar4;
  void *pvVar5;
  OutputDirective *pOVar6;
  uint uVar7;
  uint extraout_r2;
  CommandLineInterface *pCVar8;
  undefined4 *puVar9;
  CommandLineInterface *pCVar10;
  CommandLineInterface *pCVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  OutputDirective *pOVar15;
  bool bVar16;
  CommandLineInterface *local_b0;
  LogFinisher aLStack_98 [4];
  char *local_94;
  int local_90;
  char local_8c [16];
  CommandLineInterface *local_7c;
  string *local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  OutputDirective *local_64;
  string *local_60;
  OutputDirective *local_5c [4];
  CommandLineInterface *local_4c;
  int local_48;
  OutputDirective *local_44 [8];

  local_90 = 0;
  local_8c[0] = '\0';
  local_94 = local_8c;
  if (*(int *)(param_2 + 0x18) == 0) {
    pCVar4 = (CommandLineInterface *)&local_74;
    local_7c = pCVar4;
    std::__cxx11::string::_M_construct<char_const*>((string *)&local_7c,&DAT_00070f3c,&DAT_00070f3e)
    ;
    if ((*(string **)(param_2 + 4) < local_78) ||
       (iVar1 = std::__cxx11::string::compare((uint)param_2,0,local_78), iVar1 != 0)) {
      bVar16 = false;
LAB_0003a022:
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)&local_4c,3,"google/protobuf/compiler/command_line_interface.cc",
                 0x4a2);
      pLVar3 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         ((LogMessage *)&local_4c,
                          "CHECK failed: HasPrefixString(output_directive.name, \"--\") && HasSuffixString(output_directive.name, \"_out\"): "
                         );
      pLVar3 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         (pLVar3,"Bad name for plugin generator: ");
      pLVar3 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<(pLVar3,(string *)param_2);
      google::protobuf::internal::LogFinisher::operator=(aLStack_98,pLVar3);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
      if (bVar16) goto LAB_0003a1ae;
    }
    else {
      local_64 = (OutputDirective *)local_5c;
      std::__cxx11::string::_M_construct<char_const*>(&local_64,"_out","",0);
      if ((*(string **)(param_2 + 4) < local_60) ||
         (iVar1 = std::__cxx11::string::compare
                            ((uint)param_2,(int)*(string **)(param_2 + 4) - (int)local_60,local_60),
         iVar1 != 0)) {
        bVar16 = true;
        goto LAB_0003a022;
      }
LAB_0003a1ae:
      if (local_64 != (OutputDirective *)local_5c) {
        operator_delete(local_64);
      }
    }
    pOVar15 = (OutputDirective *)local_5c;
    if (local_7c != pCVar4) {
      operator_delete(local_7c);
    }
    local_64 = pOVar15;
    std::__cxx11::string::_M_construct<char*>
              (&local_64,*(int *)(this + 0x78),*(int *)(this + 0x7c) + *(int *)(this + 0x78),0);
    if (0x3fffffffU - (int)local_60 < 4) goto LAB_0003a2cc;
    std::__cxx11::string::_M_append((char *)&local_64,0x70fe8);
    uVar14 = *(uint *)(param_2 + 4);
    if (1 < uVar14) {
      uVar7 = uVar14 - 2;
      if (uVar14 - 6 < uVar7) {
        uVar7 = uVar14 - 6;
      }
      local_4c = (CommandLineInterface *)local_44;
      std::__cxx11::string::_M_construct<char_const*>
                (&local_4c,*(int *)param_2 + 2,*(int *)param_2 + 2 + uVar7,0);
      pOVar6 = pOVar15;
      if (local_64 != pOVar15) {
        pOVar6 = local_5c[0];
      }
      if (local_64 == pOVar15) {
        pOVar6 = (OutputDirective *)0xf;
      }
      if (pOVar6 < (OutputDirective *)(local_60 + local_48)) {
        if (local_4c == (CommandLineInterface *)local_44) {
          local_44[0] = (OutputDirective *)0xf;
        }
        if (local_44[0] < (OutputDirective *)(local_60 + local_48)) goto LAB_0003a104;
        puVar9 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_4c,0,(char *)0x0,(uint)local_64);
      }
      else {
LAB_0003a104:
        puVar9 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,(uint)local_4c);
      }
      local_b0 = (CommandLineInterface *)local_44;
      pCVar8 = (CommandLineInterface *)(puVar9 + 2);
      if ((CommandLineInterface *)*puVar9 == pCVar8) {
        local_74 = *(undefined4 *)pCVar8;
        uStack_70 = puVar9[3];
        uStack_6c = puVar9[4];
        uStack_68 = puVar9[5];
        local_7c = pCVar4;
      }
      else {
        local_74 = puVar9[2];
        local_7c = (CommandLineInterface *)*puVar9;
      }
      local_78 = (string *)puVar9[1];
      *(undefined1 *)(puVar9 + 2) = 0;
      *puVar9 = pCVar8;
      puVar9[1] = 0;
      if (local_4c != local_b0) {
        operator_delete(local_4c);
      }
      if (local_64 != pOVar15) {
        operator_delete(local_64);
      }
      iVar1 = GeneratePluginOutput
                        (this,param_1,(string *)&local_7c,(string *)(param_2 + 0x1c),param_3,
                         (string *)&local_94);
      if (iVar1 != 0) {
LAB_0003a162:
        pCVar8 = local_7c;
        if (local_7c != pCVar4) {
LAB_00039fbc:
          operator_delete(pCVar8);
        }
        goto LAB_00039fd0;
      }
      poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)param_2,*(int *)(param_2 + 4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,": ",2);
      poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_94,local_90);
      piVar12 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
      if (piVar12 != (int *)0x0) {
        if ((char)piVar12[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar12 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar12 + 0x18))(piVar12,10);
          }
        }
        std::ostream::put((char)poVar2);
        std::ostream::flush();
        goto LAB_0003a162;
      }
      std::__throw_bad_cast();
LAB_0003a2b0:
      std::__throw_length_error("basic_string::append");
LAB_0003a2b8:
      std::__throw_bad_cast();
      uVar14 = extraout_r2;
    }
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",2,
               uVar14);
LAB_0003a2cc:
    std::__throw_length_error("basic_string::append");
    if (local_7c != pCVar4) {
      operator_delete(local_7c);
    }
    if (local_94 != local_8c) {
      operator_delete(local_94);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  local_4c = (CommandLineInterface *)local_44;
  std::__cxx11::string::_M_construct<char*>
            (&local_4c,*(int *)(param_2 + 0x1c),*(int *)(param_2 + 0x20) + *(int *)(param_2 + 0x1c),
             0);
  pCVar8 = this + 100;
  pCVar4 = pCVar8;
  if (*(CommandLineInterface **)(this + 0x68) == (CommandLineInterface *)0x0) {
LAB_00039fe8:
    local_64 = param_2;
    pCVar4 = (CommandLineInterface *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                       (this + 0x60,pCVar4,&DAT_00071158,&local_64,&local_7c);
  }
  else {
    pvVar5 = *(void **)param_2;
    uVar14 = *(uint *)(param_2 + 4);
    pCVar11 = *(CommandLineInterface **)(this + 0x68);
    do {
      uVar13 = *(uint *)(pCVar11 + 0x14);
      uVar7 = uVar13;
      if (uVar14 <= uVar13) {
        uVar7 = uVar14;
      }
      if ((uVar7 == 0) || (iVar1 = memcmp(*(void **)(pCVar11 + 0x10),pvVar5,uVar7), iVar1 == 0)) {
        iVar1 = uVar13 - uVar14;
      }
      if (iVar1 < 0) {
        pCVar10 = *(CommandLineInterface **)(pCVar11 + 0xc);
      }
      else {
        pCVar10 = *(CommandLineInterface **)(pCVar11 + 8);
        pCVar4 = pCVar11;
      }
      pCVar11 = pCVar10;
    } while (pCVar10 != (CommandLineInterface *)0x0);
    if (pCVar8 == pCVar4) goto LAB_00039fe8;
    uVar13 = *(uint *)(pCVar4 + 0x14);
    uVar7 = uVar14;
    if (uVar13 <= uVar14) {
      uVar7 = uVar13;
    }
    if ((uVar7 == 0) || (iVar1 = memcmp(pvVar5,*(void **)(pCVar4 + 0x10),uVar7), iVar1 == 0)) {
      iVar1 = uVar14 - uVar13;
    }
    if (iVar1 < 0) goto LAB_00039fe8;
  }
  if (*(int *)(pCVar4 + 0x2c) != 0) {
    if (local_48 != 0) {
      if (local_48 == 0x3fffffff) goto LAB_0003a2b0;
      std::__cxx11::string::_M_append((char *)&local_4c,0x6f85c);
    }
    if (*(CommandLineInterface **)(this + 0x68) == (CommandLineInterface *)0x0) {
LAB_0003a1c0:
      local_64 = param_2;
      pCVar4 = (CommandLineInterface *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                         (this + 0x60,pCVar8,&DAT_00071158,&local_64,&local_7c);
    }
    else {
      pvVar5 = *(void **)param_2;
      uVar14 = *(uint *)(param_2 + 4);
      pCVar11 = *(CommandLineInterface **)(this + 0x68);
      pCVar4 = pCVar8;
      do {
        uVar13 = *(uint *)(pCVar11 + 0x14);
        uVar7 = uVar13;
        if (uVar14 <= uVar13) {
          uVar7 = uVar14;
        }
        if ((uVar7 == 0) || (iVar1 = memcmp(*(void **)(pCVar11 + 0x10),pvVar5,uVar7), iVar1 == 0)) {
          iVar1 = uVar13 - uVar14;
        }
        if (iVar1 < 0) {
          pCVar10 = *(CommandLineInterface **)(pCVar11 + 0xc);
        }
        else {
          pCVar10 = *(CommandLineInterface **)(pCVar11 + 8);
          pCVar4 = pCVar11;
        }
        pCVar11 = pCVar10;
      } while (pCVar10 != (CommandLineInterface *)0x0);
      bVar16 = pCVar8 == pCVar4;
      pCVar8 = pCVar4;
      if (bVar16) goto LAB_0003a1c0;
      uVar13 = *(uint *)(pCVar4 + 0x14);
      uVar7 = uVar14;
      if (uVar13 <= uVar14) {
        uVar7 = uVar13;
      }
      if ((uVar7 == 0) || (iVar1 = memcmp(pvVar5,*(void **)(pCVar4 + 0x10),uVar7), iVar1 == 0)) {
        iVar1 = uVar14 - uVar13;
      }
      if (iVar1 < 0) goto LAB_0003a1c0;
    }
    std::__cxx11::string::_M_append((char *)&local_4c,*(uint *)(pCVar4 + 0x28));
  }
  iVar1 = *(int *)param_1;
  if (*(int *)(param_1 + 4) != iVar1) {
    pCVar4 = (CommandLineInterface *)&local_94;
    uVar14 = 0;
    do {
      iVar1 = (**(code **)(**(int **)(param_2 + 0x18) + 8))
                        (*(int **)(param_2 + 0x18),*(undefined4 *)(iVar1 + uVar14 * 4),&local_4c,
                         param_3,pCVar4);
      if (iVar1 == 0) {
        poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,*(char **)param_2,*(int *)(param_2 + 4));
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,": ",2);
        puVar9 = (undefined4 *)**(undefined4 **)(*(int *)param_1 + uVar14 * 4);
        poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                           (poVar2,(char *)*puVar9,puVar9[1]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,": ",2);
        poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_94,local_90);
        piVar12 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
        if (piVar12 == (int *)0x0) goto LAB_0003a2b8;
        if ((char)piVar12[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar12 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar12 + 0x18))(piVar12,10);
          }
        }
        std::ostream::put((char)poVar2);
        std::ostream::flush();
        iVar1 = 0;
        pCVar8 = local_4c;
        if (local_4c == (CommandLineInterface *)local_44) goto LAB_00039fd0;
        goto LAB_00039fbc;
      }
      iVar1 = *(int *)param_1;
      uVar14 = uVar14 + 1;
    } while (uVar14 < (uint)(*(int *)(param_1 + 4) - iVar1 >> 2));
  }
  if (local_4c != (CommandLineInterface *)local_44) {
    operator_delete(local_4c);
  }
  iVar1 = 1;
LAB_00039fd0:
  if (local_94 != local_8c) {
    operator_delete(local_94);
  }
  return iVar1;
}
