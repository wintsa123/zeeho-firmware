// 功能：实现 GenerateClassDefinition：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateClassDefinition、google::protobuf::io::Printer::Print、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp，使用…
// 名称：GenerateClassDefinition
// 地址：0x4caec
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateClassDefinition(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateClassDefinition
          (MessageGenerator *this,Printer *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  void *pvVar3;
  LogMessage *pLVar4;
  FieldDescriptor *pFVar5;
  uint uVar6;
  float fVar7;
  int *piVar8;
  _Rb_tree_node *p_Var9;
  int *piVar10;
  int iVar11;
  float fVar12;
  int *piVar13;
  _Rb_tree_node *p_Var14;
  int iVar15;
  _Rb_tree_node *p_Var16;
  _Rb_tree_node *p_Var17;
  int iVar18;
  size_t __n;
  void *pvVar19;
  char *pcVar20;
  uint uVar21;
  FileDescriptor *pFVar22;
  _Rb_tree_node *p_Var23;
  int iVar24;
  float *pfVar25;
  bool bVar26;
  uint in_fpscr;
  float fVar27;
  float fVar28;
  float fVar29;
  char *in_stack_ffffff18;
  _Rb_tree_node *local_d4;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_d0;
  cpp *local_cc;
  _Rb_tree_node **local_c4;
  _Rb_tree_node *local_c0;
  uint local_b4;
  LogFinisher aLStack_b0 [4];
  _Rb_tree_node *local_ac;
  _Rb_tree_node *local_a8;
  _Rb_tree_node *local_a4;
  void *local_a0;
  void *local_9c;
  undefined4 local_98;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_94 [4];
  undefined4 local_90;
  _Rb_tree_node *local_8c;
  _Rb_tree_node *local_88;
  _Rb_tree_node *local_84;
  undefined4 local_80;
  _Rb_tree_node *local_7c;
  _Rb_tree_node *local_78;
  _Rb_tree_node *local_74 [4];
  _Rb_tree_node *local_64;
  _Rb_tree_node *local_60;
  _Rb_tree_node *local_5c [4];
  _Rb_tree_node *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;

  if (0 < *(int *)(*(int *)this + 0x20)) {
    iVar15 = 0;
    do {
      iVar18 = iVar15 * 4;
      iVar15 = iVar15 + 1;
      GenerateClassDefinition(*(MessageGenerator **)(*(int *)(this + 0x40) + iVar18),param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
    } while (iVar15 < *(int *)(*(int *)this + 0x20));
  }
  local_90 = 0;
  local_8c = (_Rb_tree_node *)0x0;
  local_80 = 0;
  p_Var23 = (_Rb_tree_node *)&local_90;
  local_88 = p_Var23;
  local_84 = p_Var23;
  local_4c = (_Rb_tree_node *)&local_44;
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_4c,"classname","",0);
  piVar10 = local_48;
  p_Var1 = local_4c;
  p_Var2 = p_Var23;
  if (local_8c == (_Rb_tree_node *)0x0) {
LAB_0004d234:
    in_stack_ffffff18 = (char *)&local_7c;
    local_64 = (_Rb_tree_node *)&local_4c;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_94,p_Var2,&DAT_0007882c,&local_64,in_stack_ffffff18);
  }
  else {
    p_Var9 = local_8c;
    do {
      piVar13 = *(int **)(p_Var9 + 0x14);
      piVar8 = piVar13;
      if (piVar10 <= piVar13) {
        piVar8 = piVar10;
      }
      if ((piVar8 == (int *)0x0) ||
         (iVar15 = memcmp(*(void **)(p_Var9 + 0x10),p_Var1,(size_t)piVar8), iVar15 == 0)) {
        iVar15 = (int)piVar13 - (int)piVar10;
      }
      if (iVar15 < 0) {
        p_Var16 = *(_Rb_tree_node **)(p_Var9 + 0xc);
      }
      else {
        p_Var16 = *(_Rb_tree_node **)(p_Var9 + 8);
        p_Var2 = p_Var9;
      }
      p_Var9 = p_Var16;
    } while (p_Var16 != (_Rb_tree_node *)0x0);
    if (p_Var2 == p_Var23) goto LAB_0004d234;
    piVar13 = *(int **)(p_Var2 + 0x14);
    piVar8 = piVar10;
    if (piVar13 <= piVar10) {
      piVar8 = piVar13;
    }
    if ((piVar8 == (int *)0x0) ||
       (iVar15 = memcmp(p_Var1,*(void **)(p_Var2 + 0x10),(size_t)piVar8), iVar15 == 0)) {
      iVar15 = (int)piVar10 - (int)piVar13;
    }
    if (iVar15 < 0) goto LAB_0004d234;
  }
  local_d0 = a_Stack_94;
  std::__cxx11::string::_M_assign((string *)(p_Var2 + 0x28));
  if (local_4c != (_Rb_tree_node *)&local_44) {
    operator_delete(local_4c);
  }
  local_4c = (_Rb_tree_node *)&local_44;
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_4c,"field_count","",0);
  piVar10 = local_48;
  p_Var1 = local_4c;
  p_Var2 = p_Var23;
  if (local_8c == (_Rb_tree_node *)0x0) {
LAB_0004d252:
    in_stack_ffffff18 = (char *)&local_7c;
    local_64 = (_Rb_tree_node *)&local_4c;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (local_d0,p_Var2,&DAT_0007882c,&local_64,in_stack_ffffff18);
  }
  else {
    p_Var9 = local_8c;
    do {
      piVar13 = *(int **)(p_Var9 + 0x14);
      piVar8 = piVar13;
      if (piVar10 <= piVar13) {
        piVar8 = piVar10;
      }
      if ((piVar8 == (int *)0x0) ||
         (iVar15 = memcmp(*(void **)(p_Var9 + 0x10),p_Var1,(size_t)piVar8), iVar15 == 0)) {
        iVar15 = (int)piVar13 - (int)piVar10;
      }
      if (iVar15 < 0) {
        p_Var16 = *(_Rb_tree_node **)(p_Var9 + 0xc);
      }
      else {
        p_Var16 = *(_Rb_tree_node **)(p_Var9 + 8);
        p_Var2 = p_Var9;
      }
      p_Var9 = p_Var16;
    } while (p_Var16 != (_Rb_tree_node *)0x0);
    if (p_Var2 == p_Var23) goto LAB_0004d252;
    piVar13 = *(int **)(p_Var2 + 0x14);
    piVar8 = piVar10;
    if (piVar13 <= piVar10) {
      piVar8 = piVar13;
    }
    if ((piVar8 == (int *)0x0) ||
       (iVar15 = memcmp(p_Var1,*(void **)(p_Var2 + 0x10),(size_t)piVar8), iVar15 == 0)) {
      iVar15 = (int)piVar10 - (int)piVar13;
    }
    if (iVar15 < 0) goto LAB_0004d252;
  }
  local_c4 = &local_7c;
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_c4);
  p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
  if (local_7c == (_Rb_tree_node *)local_74) {
    if (local_78 != (_Rb_tree_node *)0x0) {
      if (local_78 == (_Rb_tree_node *)0x1) {
        *p_Var1 = local_74[0]._0_1_;
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
      else {
        memcpy(p_Var1,(_Rb_tree_node *)local_74,(size_t)local_78);
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
    }
    *(_Rb_tree_node **)(p_Var2 + 0x2c) = local_78;
    p_Var1[(int)local_78] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var2 + 0x28) = local_7c;
    if (p_Var1 == p_Var2 + 0x30) {
      *(_Rb_tree_node **)(p_Var2 + 0x2c) = local_78;
      *(_Rb_tree_node **)(p_Var2 + 0x30) = local_74[0];
    }
    else {
      *(_Rb_tree_node **)(p_Var2 + 0x2c) = local_78;
      p_Var9 = *(_Rb_tree_node **)(p_Var2 + 0x30);
      *(_Rb_tree_node **)(p_Var2 + 0x30) = local_74[0];
      if (p_Var1 != (_Rb_tree_node *)0x0) {
        local_7c = p_Var1;
        local_74[0] = p_Var9;
        goto LAB_0004ccd6;
      }
    }
    local_7c = (_Rb_tree_node *)local_74;
  }
LAB_0004ccd6:
  local_78 = (_Rb_tree_node *)0x0;
  *local_7c = (_Rb_tree_node)0x0;
  if (local_7c != (_Rb_tree_node *)local_74) {
    operator_delete(local_7c);
  }
  if (local_4c != (_Rb_tree_node *)&local_44) {
    operator_delete(local_4c);
  }
  if (*(int *)(this + 0x20) == 0) {
    local_4c = (_Rb_tree_node *)&local_44;
    std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_4c,"dllexport","");
    piVar10 = local_48;
    p_Var1 = local_4c;
    p_Var2 = p_Var23;
    if (local_8c == (_Rb_tree_node *)0x0) {
LAB_0004d28a:
      local_64 = (_Rb_tree_node *)&local_4c;
      p_Var2 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (local_d0,p_Var2,&DAT_0007882c,&local_64,local_c4);
    }
    else {
      p_Var9 = local_8c;
      do {
        piVar13 = *(int **)(p_Var9 + 0x14);
        piVar8 = piVar13;
        if (piVar10 <= piVar13) {
          piVar8 = piVar10;
        }
        if ((piVar8 == (int *)0x0) ||
           (iVar15 = memcmp(*(void **)(p_Var9 + 0x10),p_Var1,(size_t)piVar8), iVar15 == 0)) {
          iVar15 = (int)piVar13 - (int)piVar10;
        }
        if (iVar15 < 0) {
          p_Var16 = *(_Rb_tree_node **)(p_Var9 + 0xc);
        }
        else {
          p_Var16 = *(_Rb_tree_node **)(p_Var9 + 8);
          p_Var2 = p_Var9;
        }
        p_Var9 = p_Var16;
      } while (p_Var16 != (_Rb_tree_node *)0x0);
      if (p_Var2 == p_Var23) goto LAB_0004d28a;
      piVar13 = *(int **)(p_Var2 + 0x14);
      piVar8 = piVar10;
      if (piVar13 <= piVar10) {
        piVar8 = piVar13;
      }
      if ((piVar8 == (int *)0x0) ||
         (iVar15 = memcmp(p_Var1,*(void **)(p_Var2 + 0x10),(size_t)piVar8), iVar15 == 0)) {
        iVar15 = (int)piVar10 - (int)piVar13;
      }
      if (iVar15 < 0) goto LAB_0004d28a;
    }
    in_stack_ffffff18 = (char *)0x0;
    std::__cxx11::string::_M_replace((uint)(p_Var2 + 0x28),0,*(char **)(p_Var2 + 0x2c),0x77008);
    if (local_4c != (_Rb_tree_node *)&local_44) {
      operator_delete(local_4c);
    }
  }
  else {
    local_4c = (_Rb_tree_node *)&local_44;
    std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_4c,"dllexport","",0);
    piVar10 = local_48;
    p_Var1 = local_4c;
    p_Var2 = p_Var23;
    if (local_8c == (_Rb_tree_node *)0x0) {
LAB_0004dabe:
      in_stack_ffffff18 = (char *)local_c4;
      local_64 = (_Rb_tree_node *)&local_4c;
      p_Var2 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (local_d0,p_Var2,&DAT_0007882c,&local_64,local_c4);
    }
    else {
      p_Var9 = local_8c;
      do {
        piVar13 = *(int **)(p_Var9 + 0x14);
        piVar8 = piVar13;
        if (piVar10 <= piVar13) {
          piVar8 = piVar10;
        }
        if ((piVar8 == (int *)0x0) ||
           (iVar15 = memcmp(*(void **)(p_Var9 + 0x10),p_Var1,(size_t)piVar8), iVar15 == 0)) {
          iVar15 = (int)piVar13 - (int)piVar10;
        }
        if (iVar15 < 0) {
          p_Var16 = *(_Rb_tree_node **)(p_Var9 + 0xc);
        }
        else {
          p_Var16 = *(_Rb_tree_node **)(p_Var9 + 8);
          p_Var2 = p_Var9;
        }
        p_Var9 = p_Var16;
      } while (p_Var16 != (_Rb_tree_node *)0x0);
      if (p_Var2 == p_Var23) goto LAB_0004dabe;
      piVar13 = *(int **)(p_Var2 + 0x14);
      piVar8 = piVar10;
      if (piVar13 <= piVar10) {
        piVar8 = piVar13;
      }
      if ((piVar8 == (int *)0x0) ||
         (iVar15 = memcmp(p_Var1,*(void **)(p_Var2 + 0x10),(size_t)piVar8), iVar15 == 0)) {
        if ((int)piVar10 - (int)piVar13 < 0) goto LAB_0004dabe;
      }
      else if (iVar15 < 0) goto LAB_0004dabe;
    }
    local_cc = (cpp *)&local_64;
    local_64 = (_Rb_tree_node *)local_5c;
    std::__cxx11::string::_M_construct<char*>
              (local_cc,*(int *)(this + 0x1c),*(int *)(this + 0x20) + *(int *)(this + 0x1c),0);
    if (local_60 == (_Rb_tree_node *)0x3fffffff) {
LAB_0004dc74:
      local_d4 = (_Rb_tree_node *)&local_44;
      local_c0 = (_Rb_tree_node *)local_5c;
      std::__throw_length_error("basic_string::append");
      if (local_4c != local_d4) {
        operator_delete(local_4c);
      }
      if (local_64 != local_c0) {
        operator_delete(local_64);
      }
      if (local_ac != (_Rb_tree_node *)0x0) {
        operator_delete(local_ac);
      }
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(local_d0,local_8c);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    std::__cxx11::string::_M_append((char *)local_cc,0x71050);
    p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
    if (local_64 == (_Rb_tree_node *)local_5c) {
      if (local_60 != (_Rb_tree_node *)0x0) {
        if (local_60 == (_Rb_tree_node *)0x1) {
          *p_Var1 = local_5c[0]._0_1_;
          p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
        }
        else {
          memcpy(p_Var1,(_Rb_tree_node *)local_5c,(size_t)local_60);
          p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
        }
      }
      *(_Rb_tree_node **)(p_Var2 + 0x2c) = local_60;
      p_Var1[(int)local_60] = (_Rb_tree_node)0x0;
    }
    else {
      *(_Rb_tree_node **)(p_Var2 + 0x28) = local_64;
      if (p_Var1 == p_Var2 + 0x30) {
        *(_Rb_tree_node **)(p_Var2 + 0x2c) = local_60;
        *(_Rb_tree_node **)(p_Var2 + 0x30) = local_5c[0];
      }
      else {
        *(_Rb_tree_node **)(p_Var2 + 0x2c) = local_60;
        p_Var9 = *(_Rb_tree_node **)(p_Var2 + 0x30);
        *(_Rb_tree_node **)(p_Var2 + 0x30) = local_5c[0];
        if (p_Var1 != (_Rb_tree_node *)0x0) {
          local_64 = p_Var1;
          local_5c[0] = p_Var9;
          goto LAB_0004da8c;
        }
      }
      local_64 = (_Rb_tree_node *)local_5c;
    }
LAB_0004da8c:
    local_c0 = (_Rb_tree_node *)local_5c;
    local_60 = (_Rb_tree_node *)0x0;
    *local_64 = (_Rb_tree_node)0x0;
    if (local_64 != local_c0) {
      operator_delete(local_64);
    }
    if (local_4c != (_Rb_tree_node *)&local_44) {
      operator_delete(local_4c);
    }
  }
  local_cc = (cpp *)&local_64;
  local_c0 = (_Rb_tree_node *)local_5c;
  local_64 = local_c0;
  std::__cxx11::string::_M_construct<char_const*>(local_cc,"superclass","",0);
  p_Var1 = local_60;
  p_Var2 = local_64;
  if (local_8c == (_Rb_tree_node *)0x0) {
LAB_0004d986:
    local_4c = (_Rb_tree_node *)local_cc;
    in_stack_ffffff18 = (char *)local_c4;
    p_Var9 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (local_d0,p_Var23,&DAT_0007882c,(Descriptor *)&local_4c,local_c4);
  }
  else {
    p_Var16 = local_8c;
    p_Var9 = p_Var23;
    do {
      p_Var14 = *(_Rb_tree_node **)(p_Var16 + 0x14);
      p_Var17 = p_Var14;
      if (p_Var1 <= p_Var14) {
        p_Var17 = p_Var1;
      }
      if ((p_Var17 == (_Rb_tree_node *)0x0) ||
         (iVar15 = memcmp(*(void **)(p_Var16 + 0x10),p_Var2,(size_t)p_Var17), iVar15 == 0)) {
        iVar15 = (int)p_Var14 - (int)p_Var1;
      }
      if (iVar15 < 0) {
        p_Var17 = *(_Rb_tree_node **)(p_Var16 + 0xc);
      }
      else {
        p_Var17 = *(_Rb_tree_node **)(p_Var16 + 8);
        p_Var9 = p_Var16;
      }
      p_Var16 = p_Var17;
    } while (p_Var17 != (_Rb_tree_node *)0x0);
    bVar26 = p_Var9 == p_Var23;
    p_Var23 = p_Var9;
    if (bVar26) goto LAB_0004d986;
    p_Var17 = *(_Rb_tree_node **)(p_Var9 + 0x14);
    p_Var16 = p_Var1;
    if (p_Var17 <= p_Var1) {
      p_Var16 = p_Var17;
    }
    if ((p_Var16 == (_Rb_tree_node *)0x0) ||
       (iVar15 = memcmp(p_Var2,*(void **)(p_Var9 + 0x10),(size_t)p_Var16), iVar15 == 0)) {
      iVar15 = (int)p_Var1 - (int)p_Var17;
    }
    if (iVar15 < 0) goto LAB_0004d986;
  }
  SuperClassName_abi_cxx11_((Descriptor *)&local_4c);
  p_Var2 = *(_Rb_tree_node **)(p_Var9 + 0x28);
  if (local_4c == (_Rb_tree_node *)&local_44) {
    if (local_48 != (int *)0x0) {
      if (local_48 == (int *)0x1) {
        *p_Var2 = local_44._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var9 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)&local_44,(size_t)local_48);
        p_Var2 = *(_Rb_tree_node **)(p_Var9 + 0x28);
      }
    }
    *(int **)(p_Var9 + 0x2c) = local_48;
    p_Var2[(int)local_48] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var9 + 0x28) = local_4c;
    if (p_Var2 == p_Var9 + 0x30) {
      *(int **)(p_Var9 + 0x2c) = local_48;
      *(int **)(p_Var9 + 0x30) = local_44;
    }
    else {
      *(int **)(p_Var9 + 0x2c) = local_48;
      piVar10 = *(int **)(p_Var9 + 0x30);
      *(int **)(p_Var9 + 0x30) = local_44;
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_4c = p_Var2;
        local_44 = piVar10;
        goto LAB_0004ce6e;
      }
    }
    local_4c = (_Rb_tree_node *)&local_44;
  }
LAB_0004ce6e:
  local_d4 = (_Rb_tree_node *)&local_44;
  local_c0 = (_Rb_tree_node *)local_5c;
  local_48 = (int *)0x0;
  *local_4c = (_Rb_tree_node)0x0;
  if (local_4c != local_d4) {
    operator_delete(local_4c);
  }
  if (local_64 != local_c0) {
    operator_delete(local_64);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
    if ((*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) &&
       (*(char *)(*(int *)(*(int *)this + 0x10) + 0x31) == '\0')) {
      google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
    }
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
  iVar15 = StaticInitializersForced(*(FileDescriptor **)(*(int *)this + 8));
  if (iVar15 == 0) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
  iVar15 = *(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28);
  if (iVar15 != 2) {
    if (iVar15 == 3) {
      google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
    }
    else {
      google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
    }
    google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
    if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 1) {
      google::protobuf::io::Printer::Print((char *)param_1);
    }
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  else {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar15 = *(int *)this;
  if (0 < *(int *)(iVar15 + 0x20)) {
    iVar18 = 0;
    do {
      pcVar20 = *(char **)(*(int *)(iVar15 + 0x24) + iVar18 * 0x40);
      ClassName_abi_cxx11_
                ((cpp *)&local_4c,(Descriptor *)(*(int *)(iVar15 + 0x24) + iVar18 * 0x40),false);
      in_stack_ffffff18 = "nested_full_name";
      google::protobuf::io::Printer::Print
                ((char *)param_1,"typedef $nested_full_name$ $nested_name$;\n",
                 (string *)"nested_name",pcVar20,(string *)"nested_full_name");
      if (local_4c != local_d4) {
        operator_delete(local_4c);
      }
      iVar15 = *(int *)this;
      iVar18 = iVar18 + 1;
    } while (iVar18 < *(int *)(iVar15 + 0x20));
    if (0 < *(int *)(iVar15 + 0x20)) {
      google::protobuf::io::Printer::Print((char *)param_1);
      iVar15 = *(int *)this;
    }
  }
  if (0 < *(int *)(iVar15 + 0x28)) {
    iVar15 = 0;
    do {
      EnumGenerator::GenerateSymbolImports
                (*(EnumGenerator **)(*(int *)(this + 0x44) + iVar15 * 4),param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      iVar15 = iVar15 + 1;
    } while (iVar15 < *(int *)(*(int *)this + 0x28));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  GenerateFieldAccessorDeclarations(this,param_1);
  if (0 < *(int *)(*(int *)this + 0x38)) {
    iVar15 = 0;
    do {
      ExtensionGenerator::GenerateDeclaration
                (*(ExtensionGenerator **)(*(int *)(this + 0x48) + iVar15 * 4),param_1);
      iVar15 = iVar15 + 1;
    } while (iVar15 < *(int *)(*(int *)this + 0x38));
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,"// @@protoc_insertion_point(class_scope:$full_name$)\n",
             (string *)"full_name");
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  iVar15 = *(int *)this;
  if (0 < *(int *)(iVar15 + 0x18)) {
    iVar18 = 0;
    do {
      pFVar5 = (FieldDescriptor *)(*(int *)(iVar15 + 0x1c) + iVar18 * 0x48);
      if (*(int *)(pFVar5 + 0x1c) != 3) {
        FieldName_abi_cxx11_((cpp *)&local_4c,pFVar5);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"inline void set_has_$name$();\n",(string *)0x7ecac);
        if (local_4c != local_d4) {
          operator_delete(local_4c);
        }
        FieldName_abi_cxx11_
                  ((cpp *)&local_4c,
                   (FieldDescriptor *)(*(int *)(*(int *)this + 0x1c) + iVar18 * 0x48));
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"inline void clear_has_$name$();\n",(string *)0x7ecac);
        if (local_4c != local_d4) {
          operator_delete(local_4c);
        }
        iVar15 = *(int *)this;
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < *(int *)(iVar15 + 0x18));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar15 = *(int *)this;
  if (0 < *(int *)(iVar15 + 0x30)) {
    google::protobuf::io::Printer::Print((char *)param_1);
    iVar15 = *(int *)this;
  }
  if (*(int *)(*(int *)(*(int *)(iVar15 + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
    iVar15 = *(int *)this;
  }
  local_ac = (_Rb_tree_node *)0x0;
  local_a8 = (_Rb_tree_node *)0x0;
  local_a4 = (_Rb_tree_node *)0x0;
  if (0 < *(int *)(iVar15 + 0x18)) {
    p_Var2 = (_Rb_tree_node *)0x0;
    iVar18 = 0;
    local_b4 = 0x7ffffffc;
    do {
      iVar24 = iVar18 * 0x48 + *(int *)(iVar15 + 0x1c);
      if (local_a8 == local_a4) {
        __n = (int)local_a8 - (int)p_Var2;
        uVar21 = (int)__n >> 2;
        if (uVar21 == 0x1fffffff) goto LAB_0004dc6c;
        if (uVar21 == 0) {
          uVar21 = 4;
LAB_0004dadc:
          p_Var1 = operator_new(uVar21);
          p_Var23 = p_Var1 + uVar21;
        }
        else {
          uVar6 = uVar21 * 2;
          if (uVar21 * 2 < uVar21) {
            uVar21 = local_b4;
            goto LAB_0004dadc;
          }
          p_Var1 = (_Rb_tree_node *)0x0;
          p_Var23 = (_Rb_tree_node *)0x0;
          if (uVar6 != 0) {
            if (0x1ffffffe < uVar6) {
              uVar6 = 0x1fffffff;
            }
            uVar21 = uVar6 << 2;
            goto LAB_0004dadc;
          }
        }
        *(int *)(p_Var1 + __n) = iVar24;
        if ((int)__n < 1) {
          p_Var9 = p_Var1 + __n + 4;
          if (p_Var2 != (_Rb_tree_node *)0x0) goto LAB_0004d978;
        }
        else {
          p_Var1 = memmove(p_Var1,p_Var2,__n);
          p_Var9 = p_Var1 + __n + 4;
LAB_0004d978:
          operator_delete(p_Var2);
        }
        iVar15 = *(int *)this;
        p_Var2 = p_Var1;
        local_ac = p_Var1;
        local_a8 = p_Var9;
        local_a4 = p_Var23;
        if (*(int *)(iVar15 + 0x18) <= iVar18 + 1) goto LAB_0004d1c2;
      }
      else {
        iVar11 = *(int *)(iVar15 + 0x18);
        p_Var1 = local_a8 + 4;
        *(int *)local_a8 = iVar24;
        local_a8 = p_Var1;
        if (iVar11 <= iVar18 + 1) goto LAB_0004d1c2;
      }
      iVar18 = iVar18 + 1;
    } while( true );
  }
  local_a0 = (void *)0x0;
  local_9c = (void *)0x0;
  local_98 = 0;
  local_7c = (_Rb_tree_node *)0x0;
  local_78 = (_Rb_tree_node *)0x0;
  local_74[0] = (_Rb_tree_node *)0x0;
  local_64 = (_Rb_tree_node *)0x0;
  local_60 = (_Rb_tree_node *)0x0;
  local_5c[0] = (_Rb_tree_node *)0x0;
  goto LAB_0004d66e;
LAB_0004dc68:
  std::__throw_bad_alloc();
LAB_0004dc6c:
  std::__throw_length_error("vector::_M_realloc_insert");
  goto LAB_0004dc74;
LAB_0004d1c2:
  local_a0 = (void *)0x0;
  local_9c = (void *)0x0;
  local_98 = 0;
  local_7c = (_Rb_tree_node *)0x0;
  local_78 = (_Rb_tree_node *)0x0;
  local_74[0] = (_Rb_tree_node *)0x0;
  local_64 = (_Rb_tree_node *)0x0;
  local_60 = (_Rb_tree_node *)0x0;
  local_5c[0] = (_Rb_tree_node *)0x0;
  if (local_a8 != p_Var2) {
    p_Var1 = (_Rb_tree_node *)0x0;
    do {
      iVar18 = *(int *)(p_Var2 + (int)p_Var1 * 4);
      iVar15 = (int)p_Var1 * 4;
      if (iVar18 == 0) {
LAB_0004d944:
        google::protobuf::internal::LogMessage::LogMessage
                  ((LogMessage *)&local_4c,3,"google/protobuf/compiler/cpp/cpp_message.cc",0xf4);
        pLVar4 = (LogMessage *)
                 google::protobuf::internal::LogMessage::operator<<
                           ((LogMessage *)&local_4c,"Unknown alignment size.");
        google::protobuf::internal::LogFinisher::operator=(aLStack_b0,pLVar4);
        google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
      }
      else {
        if (*(int *)(iVar18 + 0x1c) == 3) {
switchD_0004d21a_caseD_2:
          local_4c = (_Rb_tree_node *)VectorSignedToFloat(p_Var1,(byte)(in_fpscr >> 0x16) & 3);
          iVar15 = *(int *)(local_ac + iVar15);
          local_48 = (int *)0x0;
          local_44 = (int *)0x0;
          local_40 = (int *)0x0;
          local_48 = operator_new(4);
          *local_48 = iVar15;
          local_44 = local_48 + 1;
          local_40 = local_44;
          FUN_000494bc(local_cc,(Descriptor *)&local_4c);
        }
        else {
          switch((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(iVar18 + 0x18)]) {
          case 1:
          case 3:
          case 6:
          case 8:
            local_4c = (_Rb_tree_node *)VectorSignedToFloat(p_Var1,(byte)(in_fpscr >> 0x16) & 3);
            iVar15 = *(int *)(local_ac + iVar15);
            local_48 = (int *)0x0;
            local_44 = (int *)0x0;
            local_40 = (int *)0x0;
            local_48 = operator_new(4);
            *local_48 = iVar15;
            local_44 = local_48 + 1;
            local_40 = local_44;
            FUN_000494bc(local_c4,(Descriptor *)&local_4c);
            break;
          case 2:
          case 4:
          case 5:
          case 9:
          case 10:
            goto switchD_0004d21a_caseD_2;
          case 7:
            local_4c = (_Rb_tree_node *)VectorSignedToFloat(p_Var1,(byte)(in_fpscr >> 0x16) & 3);
            iVar15 = *(int *)(local_ac + iVar15);
            local_48 = (int *)0x0;
            local_44 = (int *)0x0;
            local_40 = (int *)0x0;
            local_48 = operator_new(4);
            *local_48 = iVar15;
            local_44 = local_48 + 1;
            local_40 = local_44;
            FUN_000494bc(&local_a0,(Descriptor *)&local_4c);
            break;
          default:
            google::protobuf::internal::LogMessage::LogMessage
                      ((LogMessage *)&local_4c,3,"google/protobuf/compiler/cpp/cpp_message.cc",0xb4)
            ;
            pLVar4 = (LogMessage *)
                     google::protobuf::internal::LogMessage::operator<<
                               ((LogMessage *)&local_4c,"Can\'t get here.");
            google::protobuf::internal::LogFinisher::operator=(aLStack_b0,pLVar4);
            google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
            goto LAB_0004d944;
          }
        }
        if (local_48 != (int *)0x0) {
          operator_delete(local_48);
        }
      }
      p_Var1 = p_Var1 + 1;
      p_Var2 = local_ac;
    } while (p_Var1 < (_Rb_tree_node *)((int)local_a8 - (int)local_ac >> 2));
    if (local_a0 != local_9c) {
      iVar15 = (int)local_9c - (int)local_a0;
      p_Var23 = (_Rb_tree_node *)0x0;
      do {
        bVar26 = p_Var23 < (_Rb_tree_node *)(iVar15 >> 4);
        if (bVar26) {
          p_Var2 = p_Var23 + 3;
          p_Var1 = p_Var23;
        }
        local_48 = (int *)0x0;
        local_44 = (int *)0x0;
        local_40 = (int *)0x0;
        local_4c = (_Rb_tree_node *)0x0;
        pvVar3 = local_9c;
        pvVar19 = local_a0;
        if (bVar26) {
          do {
            pfVar25 = (float *)((int)pvVar19 + (int)p_Var1 * 0x10);
            fVar7 = pfVar25[1];
            fVar12 = pfVar25[2];
            if (fVar7 != fVar12) {
              iVar18 = (int)fVar12 - (int)fVar7 >> 2;
              in_stack_ffffff18 = (char *)((uint)in_stack_ffffff18 & 0xffffff00);
              iVar15 = (int)local_44 - (int)local_48 >> 2;
              fVar27 = (float)VectorUnsignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
              fVar28 = (float)VectorUnsignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
              fVar29 = (float)VectorUnsignedToFloat(iVar18 + iVar15,(byte)(in_fpscr >> 0x16) & 3);
              local_4c = (_Rb_tree_node *)((fVar27 * *pfVar25 + fVar28 * (float)local_4c) / fVar29);
              std::
              vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
              ::
              _M_range_insert<__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor_const*const*,std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>>>
                        (&local_48,local_44,fVar7,fVar12,in_stack_ffffff18);
              pvVar3 = local_9c;
              pvVar19 = local_a0;
            }
            p_Var1 = p_Var1 + 1;
          } while ((p_Var1 < (_Rb_tree_node *)((int)pvVar3 - (int)pvVar19 >> 4)) &&
                  ((int)p_Var1 <= (int)p_Var2));
        }
        p_Var1 = local_78;
        if (local_78 == local_74[0]) {
          FUN_000495c8(local_c4,local_78,(Descriptor *)&local_4c);
          piVar10 = local_48;
        }
        else {
          uVar21 = (int)local_44 - (int)local_48;
          *(_Rb_tree_node **)(local_78 + 4) = (_Rb_tree_node *)0x0;
          *(_Rb_tree_node **)(local_78 + 8) = (_Rb_tree_node *)0x0;
          *(_Rb_tree_node **)(local_78 + 0xc) = (_Rb_tree_node *)0x0;
          *(_Rb_tree_node **)local_78 = local_4c;
          if ((int)uVar21 >> 2 == 0) {
            p_Var9 = (_Rb_tree_node *)0x0;
          }
          else {
            if (0x1fffffff < (uint)((int)uVar21 >> 2)) {
              std::__throw_bad_alloc();
              goto LAB_0004dc68;
            }
            p_Var9 = operator_new(uVar21);
          }
          piVar10 = local_48;
          p_Var16 = local_78;
          *(_Rb_tree_node **)(p_Var1 + 4) = p_Var9;
          *(_Rb_tree_node **)(p_Var1 + 8) = p_Var9;
          *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var9 + uVar21;
          p_Var2 = (_Rb_tree_node *)((int)local_44 - (int)local_48);
          if (local_48 != local_44) {
            p_Var9 = memmove(p_Var9,local_48,(size_t)p_Var2);
          }
          local_78 = p_Var16 + 0x10;
          *(_Rb_tree_node **)(p_Var1 + 8) = p_Var9 + (int)p_Var2;
        }
        if (piVar10 != (int *)0x0) {
          operator_delete(piVar10);
        }
        p_Var23 = p_Var23 + 4;
        iVar15 = (int)local_9c - (int)local_a0;
      } while (p_Var23 < (_Rb_tree_node *)(iVar15 >> 4));
    }
    p_Var1 = local_78;
    p_Var2 = local_7c;
    iVar15 = (int)local_78 - (int)local_7c;
    if (local_7c != local_78) {
      FUN_00049750(local_7c,local_78,(0x1f - LZCOUNT(iVar15 >> 4)) * 2);
      if (iVar15 < 0x101) {
        FUN_0004938c(p_Var2,p_Var1);
      }
      else {
        p_Var23 = p_Var2 + 0x100;
        FUN_0004938c(p_Var2,p_Var23);
        for (; p_Var23 != p_Var1; p_Var23 = p_Var23 + 0x10) {
          FUN_0004932c(p_Var23);
        }
      }
      if (local_78 != local_7c) {
        iVar15 = (int)local_78 - (int)local_7c;
        p_Var1 = (_Rb_tree_node *)0x0;
        do {
          p_Var23 = (_Rb_tree_node *)(iVar15 >> 4);
          bVar26 = p_Var1 < p_Var23;
          local_48 = (int *)0x0;
          if (bVar26) {
            p_Var2 = p_Var1 + 2;
          }
          local_44 = (int *)0x0;
          local_40 = (int *)0x0;
          p_Var9 = (_Rb_tree_node *)0x0;
          if (bVar26) {
            p_Var9 = p_Var1;
          }
          local_4c = (_Rb_tree_node *)0x0;
          p_Var16 = local_78;
          p_Var17 = local_7c;
          if (bVar26) {
            do {
              p_Var23 = p_Var17 + (int)p_Var9 * 0x10;
              fVar7 = *(float *)(p_Var23 + 4);
              fVar12 = *(float *)(p_Var23 + 8);
              if (fVar7 != fVar12) {
                iVar18 = (int)fVar12 - (int)fVar7 >> 2;
                in_stack_ffffff18 = (char *)((uint)in_stack_ffffff18 & 0xffffff00);
                iVar15 = (int)local_44 - (int)local_48 >> 2;
                fVar27 = (float)VectorUnsignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
                fVar28 = (float)VectorUnsignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
                fVar29 = (float)VectorUnsignedToFloat(iVar18 + iVar15,(byte)(in_fpscr >> 0x16) & 3);
                local_4c = (_Rb_tree_node *)
                           ((fVar27 * *(float *)p_Var23 + fVar28 * (float)local_4c) / fVar29);
                std::
                vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
                ::
                _M_range_insert<__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor_const*const*,std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>>>
                          (&local_48,local_44,fVar7,fVar12,in_stack_ffffff18);
                p_Var16 = local_78;
                p_Var17 = local_7c;
              }
              p_Var9 = p_Var9 + 1;
              p_Var23 = (_Rb_tree_node *)((int)p_Var16 - (int)p_Var17 >> 4);
            } while ((p_Var9 < p_Var23) && (p_Var9 != p_Var2));
          }
          p_Var9 = local_60;
          if (p_Var23 + -1 == p_Var1) {
            local_4c = (_Rb_tree_node *)
                       VectorUnsignedToFloat
                                 (((int)local_a8 - (int)local_ac >> 2) + 1,
                                  (byte)(in_fpscr >> 0x16) & 3);
          }
          if (local_60 == local_5c[0]) {
            FUN_000495c8(local_cc,local_60,(Descriptor *)&local_4c);
            piVar10 = local_48;
          }
          else {
            uVar21 = (int)local_44 - (int)local_48;
            *(_Rb_tree_node **)(local_60 + 4) = (_Rb_tree_node *)0x0;
            *(_Rb_tree_node **)(local_60 + 8) = (_Rb_tree_node *)0x0;
            *(_Rb_tree_node **)(local_60 + 0xc) = (_Rb_tree_node *)0x0;
            *(_Rb_tree_node **)local_60 = local_4c;
            if ((int)uVar21 >> 2 == 0) {
              p_Var23 = (_Rb_tree_node *)0x0;
            }
            else {
              if (0x1fffffff < (uint)((int)uVar21 >> 2)) goto LAB_0004dc68;
              p_Var23 = operator_new(uVar21);
            }
            piVar10 = local_48;
            p_Var16 = local_60;
            *(_Rb_tree_node **)(p_Var9 + 4) = p_Var23;
            *(_Rb_tree_node **)(p_Var9 + 8) = p_Var23;
            *(_Rb_tree_node **)(p_Var9 + 0xc) = p_Var23 + uVar21;
            p_Var2 = (_Rb_tree_node *)((int)local_44 - (int)local_48);
            if (local_48 != local_44) {
              p_Var23 = memmove(p_Var23,local_48,(size_t)p_Var2);
            }
            local_60 = p_Var16 + 0x10;
            *(_Rb_tree_node **)(p_Var9 + 8) = p_Var23 + (int)p_Var2;
          }
          if (piVar10 != (int *)0x0) {
            operator_delete(piVar10);
          }
          p_Var1 = p_Var1 + 2;
          iVar15 = (int)local_78 - (int)local_7c;
        } while (p_Var1 < (_Rb_tree_node *)(iVar15 >> 4));
      }
    }
  }
LAB_0004d66e:
  p_Var1 = local_60;
  p_Var2 = local_64;
  local_c0 = (_Rb_tree_node *)local_5c;
  if (local_64 == local_60) {
    if (local_a8 == local_ac) goto LAB_0004d710;
    p_Var2 = local_60;
LAB_0004d6c0:
    local_a8 = local_ac;
  }
  else {
    iVar15 = (int)local_60 - (int)local_64;
    FUN_00049750(local_64,local_60,(0x1f - LZCOUNT(iVar15 >> 4)) * 2);
    if (iVar15 < 0x101) {
      FUN_0004938c(p_Var2,p_Var1);
    }
    else {
      p_Var23 = p_Var2 + 0x100;
      FUN_0004938c(p_Var2,p_Var23);
      for (; p_Var1 != p_Var23; p_Var23 = p_Var23 + 0x10) {
        FUN_0004932c(p_Var23);
      }
    }
    p_Var2 = local_64;
    if (local_ac != local_a8) goto LAB_0004d6c0;
  }
  if (local_60 != p_Var2) {
    uVar21 = 0;
    do {
      in_stack_ffffff18 = (char *)((uint)in_stack_ffffff18 & 0xffffff00);
      std::
      vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
      ::
      _M_range_insert<__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor_const*const*,std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>>>
                (&local_ac,local_a8,*(undefined4 *)(p_Var2 + uVar21 * 0x10 + 4),
                 *(undefined4 *)(p_Var2 + uVar21 * 0x10 + 8),in_stack_ffffff18);
      p_Var1 = local_60;
      uVar21 = uVar21 + 1;
      p_Var2 = local_64;
    } while (uVar21 < (uint)((int)local_60 - (int)local_64 >> 4));
    for (; p_Var2 != p_Var1; p_Var2 = p_Var2 + 0x10) {
      if (*(_Rb_tree_node **)(p_Var2 + 4) != (_Rb_tree_node *)0x0) {
        operator_delete(*(_Rb_tree_node **)(p_Var2 + 4));
      }
    }
  }
LAB_0004d710:
  if (local_64 != (_Rb_tree_node *)0x0) {
    operator_delete(local_64);
  }
  p_Var2 = local_78;
  p_Var1 = local_7c;
  if (local_7c != local_78) {
    do {
      if (*(_Rb_tree_node **)(p_Var1 + 4) != (_Rb_tree_node *)0x0) {
        operator_delete(*(_Rb_tree_node **)(p_Var1 + 4));
      }
      p_Var1 = p_Var1 + 0x10;
    } while (p_Var2 != p_Var1);
    p_Var2 = local_7c;
  }
  if (p_Var2 != (_Rb_tree_node *)0x0) {
    operator_delete(p_Var2);
  }
  pvVar3 = local_9c;
  pvVar19 = local_a0;
  if (local_a0 != local_9c) {
    do {
      if (*(void **)((int)pvVar19 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar19 + 4));
      }
      pvVar19 = (void *)((int)pvVar19 + 0x10);
    } while (pvVar3 != pvVar19);
    pvVar3 = local_a0;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (local_ac != local_a8) {
    uVar21 = 0;
    do {
      piVar10 = (int *)FieldGeneratorMap::get
                                 ((FieldGeneratorMap *)(this + 0x38),
                                  *(FieldDescriptor **)(local_ac + uVar21 * 4));
      (**(code **)(*piVar10 + 8))(piVar10,param_1);
      uVar21 = uVar21 + 1;
    } while (uVar21 < (uint)((int)local_a8 - (int)local_ac >> 2));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  if (*(int *)(*(int *)this + 0x18) < 1) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
  }
  pFVar22 = *(FileDescriptor **)(*(int *)this + 8);
  GlobalAddDescriptorsName((cpp *)&local_4c,*(string **)pFVar22);
  PrintHandlingOptionalStaticInitializers
            (pFVar22,param_1,"friend void $dllexport_decl$ $adddescriptorsname$();\n",
             "friend void $dllexport_decl$ $adddescriptorsname$_impl();\n","dllexport_decl",
             (string *)(this + 0x1c),"adddescriptorsname",(string *)&local_4c);
  if (local_4c != local_d4) {
    operator_delete(local_4c);
  }
  GlobalAssignDescriptorsName(local_cc,(string *)**(undefined4 **)(*(int *)this + 8));
  GlobalShutdownFileName((cpp *)&local_4c,(string *)**(undefined4 **)(*(int *)this + 8));
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "friend void $assigndescriptorsname$();\nfriend void $shutdownfilename$();\n\n",
             (string *)"assigndescriptorsname",(char *)local_cc,(string *)"shutdownfilename");
  if (local_4c != local_d4) {
    operator_delete(local_4c);
  }
  if (local_64 != local_c0) {
    operator_delete(local_64);
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "void InitAsDefaultInstance();\nstatic $classname$* default_instance_;\n",
             (string *)0x71bec);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)local_d0);
  if (local_ac != (_Rb_tree_node *)0x0) {
    operator_delete(local_ac);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(local_d0,local_8c);
  return;
}
