// 功能：实现 canonical：处理相关业务逻辑；调用 std::filesystem::canonical、__cxx11::path::_List::_List、absolute、realpath、__errno_location，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_41d221ae，根据条件分支处理。
// 名称：canonical
// 地址：0x41d220c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::filesystem::canonical(std::filesystem::__cxx11::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::canonical(filesystem *this,path *param_1,error_code *param_2)

{
  bool bVar1;
  path pVar2;
  int *piVar3;
  char *__s;
  size_t sVar4;
  filesystem *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  _Impl *p_Var8;
  _Impl *p_Var9;
  string *__dest;
  undefined4 uVar10;
  uint uVar11;
  string *__src;
  void *pvVar12;
  filesystem *pfVar13;
  _List *this_00;
  int *piVar14;
  int iVar15;
  filesystem *pfVar16;
  filesystem *pfVar17;
  bool bVar18;
  path *local_13c;
  filesystem *local_138;
  path *local_134;
  int local_130;
  path *local_118;
  undefined1 local_114;
  filesystem *local_10c;
  filesystem local_108 [8];
  filesystem local_100 [8];
  char *local_f8 [2];
  char acStack_f0 [16];
  _Impl *local_e0;
  filesystem *local_dc;
  size_t local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  _Impl *local_c4;
  filesystem *local_c0;
  filesystem *local_bc;
  filesystem *local_b8;
  int *local_b4;
  _Impl *local_a8;
  filesystem *local_a4;
  filesystem *local_a0;
  filesystem *local_9c;
  int *local_98;
  _Impl *local_8c;
  filesystem *local_88;
  filesystem *local_84;
  filesystem *local_80;
  int *piStack_7c;
  _Impl *local_70;
  filesystem *local_6c;
  filesystem *local_68;
  filesystem *local_64;
  int *local_60;
  _Impl *local_54;
  filesystem *local_50;
  size_t local_4c;
  filesystem *local_48;
  filesystem *local_44;
  filesystem *local_40;
  int *local_3c;
  _Impl *local_38;
  filesystem *pfStack_34;
  filesystem *local_30;
  int *local_2c;

  this_00 = (_List *)(this + 0x18);
  pfVar17 = this + 8;
  *(filesystem **)this = pfVar17;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (filesystem)0x0;
  __cxx11::path::_List::_List(this_00);
  absolute((filesystem *)local_f8,param_1,param_2);
  if (*(int *)param_2 != 0) goto LAB_41d221ae;
  __s = realpath(local_f8[0],(char *)0x0);
  if (__s == (char *)0x0) {
    piVar7 = __errno_location();
    iVar15 = *piVar7;
    if (iVar15 == 0x24) {
      status((filesystem *)&local_50,(path *)local_f8,param_2);
      pVar2 = local_50._0_1_;
      if (local_50._0_1_ == (path)0x0) {
        if (*(int *)param_2 != 0) goto LAB_41d221ae;
      }
      else {
        uVar6 = _V2::system_category();
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)(param_2 + 4) = uVar6;
        if (pVar2 != (path)0xff) {
          __cxx11::path::root_path();
          pfVar5 = *(filesystem **)this;
          if (local_dc == (filesystem *)&local_d4) {
            if (local_d8 != 0) {
              if (local_d8 == 1) {
                *pfVar5 = local_d4._0_1_;
                pfVar5 = *(filesystem **)this;
              }
              else {
                memcpy(pfVar5,(filesystem *)&local_d4,local_d8);
                pfVar5 = *(filesystem **)this;
              }
            }
            *(size_t *)(this + 4) = local_d8;
            pfVar5[local_d8] = (filesystem)0x0;
          }
          else {
            *(filesystem **)this = local_dc;
            *(size_t *)(this + 4) = local_d8;
            if (pfVar17 == pfVar5) {
              *(undefined4 *)(this + 8) = local_d4;
            }
            else {
              uVar10 = *(undefined4 *)(this + 8);
              *(undefined4 *)(this + 8) = local_d4;
              if (pfVar5 != (filesystem *)0x0) {
                local_dc = pfVar5;
                local_d4 = uVar10;
                goto LAB_41d22280;
              }
            }
            local_dc = (filesystem *)&local_d4;
          }
LAB_41d22280:
          local_138 = (filesystem *)&local_d4;
          local_d8 = 0;
          *local_dc = (filesystem)0x0;
          p_Var9 = local_c4;
          p_Var8 = *(_Impl **)(this + 0x18);
          local_c4 = (_Impl *)0x0;
          *(_Impl **)(this + 0x18) = p_Var9;
          if (p_Var8 != (_Impl *)0x0) {
            __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var8);
          }
          local_d8 = 0;
          *local_dc = (filesystem)0x0;
          __cxx11::path::_M_split_cmpts((path *)&local_dc);
          if (local_c4 != (_Impl *)0x0) {
            __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_c4,local_c4);
          }
          if (local_dc != local_138) {
            operator_delete(local_dc);
          }
          local_50 = (filesystem *)0x0;
          local_4c = 0;
          local_48 = (filesystem *)0x0;
          local_44 = (filesystem *)0x0;
          local_40 = (filesystem *)0x0;
          local_3c = (int *)0x0;
          local_38 = (_Impl *)0x0;
          pfStack_34 = (filesystem *)0x0;
          local_30 = (filesystem *)0x0;
          local_2c = (int *)0x0;
          _Deque_base<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
          ::_M_initialize_map((_Deque_base<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                               *)&local_50,0);
          __cxx11::path::relative_path();
          uVar11 = (uint)local_54 & 3;
          if (((uint)local_54 & 3) == 0) {
            local_134 = (path *)__cxx11::path::_List::begin((_List *)&local_54);
            uVar11 = (uint)local_54 & 3;
            if (((uint)local_54 & 3) == 0) {
              local_118 = (path *)__cxx11::path::_List::end((_List *)&local_54);
              bVar1 = false;
              uVar11 = (uint)local_54 & 3;
              bVar18 = false;
            }
            else {
              bVar18 = false;
              bVar1 = true;
              local_118 = (path *)0x0;
            }
          }
          else {
            local_134 = (path *)0x0;
            local_118 = (path *)0x0;
            bVar1 = true;
            bVar18 = local_68 == (filesystem *)0x0;
          }
LAB_41d2230a:
          p_Var9 = local_38;
          if (uVar11 == 0) {
            if (local_134 == local_118) goto LAB_41d223c8;
            local_13c = local_134;
          }
          else {
            if (bVar18 == bVar1) goto LAB_41d223c8;
            local_13c = (path *)&local_6c;
          }
          if (local_38 == (_Impl *)(local_30 + -0x1c)) {
            deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
            _M_push_back_aux<std::filesystem::__cxx11::path_const&>
                      ((deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                        *)&local_50,local_13c);
          }
          else {
            __dest = (string *)(local_38 + 8);
            pfVar5 = *(filesystem **)(local_13c + 4);
            *(string **)local_38 = __dest;
            __src = *(string **)local_13c;
            if (__src == (string *)0x0 && pfVar5 != (filesystem *)0x0) {
                    /* WARNING: Subroutine does not return */
              __throw_logic_error("basic_string::_M_construct null not valid");
            }
            local_88 = pfVar5;
            if (pfVar5 < (filesystem *)0x10) {
              if (pfVar5 == (filesystem *)0x1) {
                *(string *)(local_38 + 8) = *__src;
              }
              else if (pfVar5 != (filesystem *)0x0) goto LAB_41d223aa;
            }
            else {
              __dest = (string *)
                       std::__cxx11::string::_M_create((string *)local_38,(uint *)&local_88,0);
              *(string **)p_Var9 = __dest;
              *(filesystem **)(p_Var9 + 8) = local_88;
LAB_41d223aa:
              memcpy(__dest,__src,(size_t)pfVar5);
              __dest = *(string **)p_Var9;
            }
            *(filesystem **)(p_Var9 + 4) = local_88;
            __dest[(int)local_88] = (string)0x0;
            __cxx11::path::_List::_List((_List *)(p_Var9 + 0x18),(_List *)(local_13c + 0x18));
            local_38 = local_38 + 0x1c;
          }
          uVar11 = (uint)local_54 & 3;
          if (((uint)local_54 & 3) == 0) {
            local_134 = local_134 + 0x20;
          }
          else {
            bVar18 = true;
          }
          goto LAB_41d2230a;
        }
      }
      uVar6 = _V2::generic_category();
      *(undefined4 *)param_2 = 2;
      *(undefined4 *)(param_2 + 4) = uVar6;
    }
    else {
      uVar6 = _V2::generic_category();
      *(int *)param_2 = iVar15;
      *(undefined4 *)(param_2 + 4) = uVar6;
    }
    goto LAB_41d221ae;
  }
  sVar4 = strlen(__s);
  local_50 = (filesystem *)&local_48;
  std::__cxx11::string::_M_construct<char_const*>((path *)&local_50,__s,__s + sVar4,0);
  __cxx11::path::_List::_List((_List *)&local_38);
  __cxx11::path::_M_split_cmpts((path *)&local_50);
  pfVar5 = *(filesystem **)this;
  if (local_50 == (filesystem *)&local_48) {
    if (local_4c != 0) {
      if (local_4c == 1) {
        *pfVar5 = local_48._0_1_;
        pfVar5 = *(filesystem **)this;
      }
      else {
        memcpy(pfVar5,(filesystem *)&local_48,local_4c);
        pfVar5 = *(filesystem **)this;
      }
    }
    *(size_t *)(this + 4) = local_4c;
    pfVar5[local_4c] = (filesystem)0x0;
  }
  else {
    *(filesystem **)this = local_50;
    *(size_t *)(this + 4) = local_4c;
    if (pfVar17 == pfVar5) {
      *(filesystem **)(this + 8) = local_48;
    }
    else {
      pfVar17 = *(filesystem **)(this + 8);
      *(filesystem **)(this + 8) = local_48;
      if (pfVar5 != (filesystem *)0x0) {
        local_50 = pfVar5;
        local_48 = pfVar17;
        goto LAB_41d22162;
      }
    }
    local_50 = (filesystem *)&local_48;
  }
LAB_41d22162:
  local_4c = 0;
  *local_50 = (filesystem)0x0;
  p_Var9 = local_38;
  p_Var8 = *(_Impl **)(this + 0x18);
  local_38 = (_Impl *)0x0;
  *(_Impl **)(this + 0x18) = p_Var9;
  if (p_Var8 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var8);
  }
  local_4c = 0;
  *local_50 = (filesystem)0x0;
  __cxx11::path::_M_split_cmpts((path *)&local_50);
  if (local_38 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_38,local_38);
  }
  if (local_50 != (filesystem *)&local_48) {
    operator_delete(local_50);
  }
  uVar6 = _V2::system_category();
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar6;
  free(__s);
  goto LAB_41d221ae;
LAB_41d223c8:
  if (local_54 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_54,local_54);
  }
  if (local_6c != (filesystem *)&local_64) {
    operator_delete(local_6c);
  }
  if (local_38 != (_Impl *)local_48) {
    local_130 = 0x28;
    do {
      if (*(int *)param_2 != 0) goto LAB_41d2261e;
      local_dc = local_138;
      pfVar5 = local_48 + 8;
      if (*(filesystem **)local_48 == pfVar5) {
        local_d4 = *(undefined4 *)pfVar5;
        uStack_d0 = *(undefined4 *)(local_48 + 0xc);
        uStack_cc = *(undefined4 *)(local_48 + 0x10);
        uStack_c8 = *(undefined4 *)(local_48 + 0x14);
      }
      else {
        local_d4 = *(undefined4 *)(local_48 + 8);
        local_dc = *(filesystem **)local_48;
      }
      local_d8 = *(size_t *)(local_48 + 4);
      local_c4 = *(_Impl **)(local_48 + 0x18);
      *(filesystem **)local_48 = pfVar5;
      *(undefined4 *)(local_48 + 0x18) = 0;
      *(undefined4 *)(local_48 + 4) = 0;
      *(path *)(local_48 + 8) = (path)0x0;
      __cxx11::path::_M_split_cmpts((path *)local_48);
      pfVar5 = local_48;
      p_Var9 = *(_Impl **)(local_48 + 0x18);
      if (local_48 == local_40 + -0x1c) {
        if (p_Var9 != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(local_40 + -4),p_Var9);
        }
        if (*(filesystem **)pfVar5 != pfVar5 + 8) {
          operator_delete(*(filesystem **)pfVar5);
        }
        operator_delete(local_44);
        local_48 = (filesystem *)local_3c[1];
        local_40 = local_48 + 0x1f8;
        local_44 = local_48;
        local_3c = local_3c + 1;
      }
      else {
        if (p_Var9 != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(local_48 + 0x18),p_Var9)
          ;
        }
        if (*(filesystem **)pfVar5 != pfVar5 + 8) {
          operator_delete(*(filesystem **)pfVar5);
        }
        local_48 = local_48 + 0x1c;
      }
      if (local_d8 != 0) {
        if (local_d8 == 1) {
          if (*local_dc != (filesystem)0x2e) goto LAB_41d22420;
          status(local_108,(path *)this,param_2);
          if ((local_108[0] != (filesystem)0x2) && (*(int *)param_2 == 0)) {
            uVar10 = _V2::generic_category();
            *(undefined4 *)param_2 = 0x14;
            *(undefined4 *)(param_2 + 4) = uVar10;
          }
        }
        else {
          if (((local_d8 == 2) && (*local_dc == (filesystem)0x2e)) &&
             (local_dc[1] == (filesystem)0x2e)) {
            __cxx11::path::parent_path();
            if (local_68 == (filesystem *)0x0) {
              __cxx11::path::root_path();
              pfVar5 = *(filesystem **)this;
              if (local_c0 == (filesystem *)&local_b8) {
                if (local_bc != (filesystem *)0x0) {
                  if (local_bc == (filesystem *)0x1) {
                    *pfVar5 = local_b8._0_1_;
                    pfVar5 = *(filesystem **)this;
                  }
                  else {
                    memcpy(pfVar5,(filesystem *)&local_b8,(size_t)local_bc);
                    pfVar5 = *(filesystem **)this;
                  }
                }
                *(filesystem **)(this + 4) = local_bc;
                pfVar5[(int)local_bc] = (filesystem)0x0;
              }
              else {
                if (pfVar17 == pfVar5) {
                  *(filesystem **)this = local_c0;
                  *(filesystem **)(this + 4) = local_bc;
                  *(filesystem **)(this + 8) = local_b8;
                }
                else {
                  *(filesystem **)this = local_c0;
                  *(filesystem **)(this + 4) = local_bc;
                  pfVar16 = *(filesystem **)(this + 8);
                  *(filesystem **)(this + 8) = local_b8;
                  if (pfVar5 != (filesystem *)0x0) {
                    local_c0 = pfVar5;
                    local_b8 = pfVar16;
                    goto LAB_41d22550;
                  }
                }
                local_c0 = (filesystem *)&local_b8;
              }
LAB_41d22550:
              local_bc = (filesystem *)0x0;
              *local_c0 = (filesystem)0x0;
              p_Var9 = local_a8;
              p_Var8 = *(_Impl **)(this + 0x18);
              local_a8 = (_Impl *)0x0;
              *(_Impl **)(this + 0x18) = p_Var9;
              if (p_Var8 != (_Impl *)0x0) {
                __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var8);
              }
              local_bc = (filesystem *)0x0;
              *local_c0 = (filesystem)0x0;
              __cxx11::path::_M_split_cmpts((path *)&local_c0);
              if (local_a8 != (_Impl *)0x0) {
                __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_a8,local_a8)
                ;
              }
              if (local_c0 != (filesystem *)&local_b8) {
                operator_delete(local_c0);
              }
            }
            else {
              std::__cxx11::string::swap((string *)this,(string *)&local_6c);
              p_Var9 = *(_Impl **)(this + 0x18);
              *(_Impl **)(this + 0x18) = local_54;
              local_54 = p_Var9;
            }
            if (local_54 != (_Impl *)0x0) {
              __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_54,local_54);
            }
            pfVar5 = local_6c;
            if (local_6c == (filesystem *)&local_64) goto LAB_41d2243c;
          }
          else {
LAB_41d22420:
            __cxx11::path::operator/=((path *)this,(path *)&local_dc);
            symlink_status(local_100,(path *)this,param_2);
            if (local_100[0] != (filesystem)0x3) goto LAB_41d2243c;
            read_symlink((filesystem *)&local_c0,(path *)this,param_2);
            if (*(int *)param_2 == 0) {
              local_130 = local_130 + -1;
              if (local_130 == 0) {
                uVar10 = _V2::generic_category();
                *(undefined4 *)param_2 = 0x28;
                *(undefined4 *)(param_2 + 4) = uVar10;
              }
              else {
                iVar15 = __cxx11::path::has_root_directory((path *)&local_c0);
                if (iVar15 == 0) {
                  __cxx11::path::parent_path();
                  pfVar5 = *(filesystem **)this;
                  if (local_6c == (filesystem *)&local_64) {
                    if (local_68 != (filesystem *)0x0) {
                      if (local_68 == (filesystem *)0x1) {
                        *pfVar5 = local_64._0_1_;
                        pfVar5 = *(filesystem **)this;
                      }
                      else {
                        memcpy(pfVar5,(filesystem *)&local_64,(size_t)local_68);
                        pfVar5 = *(filesystem **)this;
                      }
                    }
                    *(filesystem **)(this + 4) = local_68;
                    pfVar5[(int)local_68] = (filesystem)0x0;
                  }
                  else {
                    *(filesystem **)this = local_6c;
                    *(filesystem **)(this + 4) = local_68;
                    if (pfVar17 == pfVar5) {
                      *(filesystem **)(this + 8) = local_64;
                    }
                    else {
                      pfVar16 = *(filesystem **)(this + 8);
                      *(filesystem **)(this + 8) = local_64;
                      if (pfVar5 != (filesystem *)0x0) {
                        local_6c = pfVar5;
                        local_64 = pfVar16;
                        goto LAB_41d22976;
                      }
                    }
                    local_6c = (filesystem *)&local_64;
                  }
LAB_41d22976:
                  local_68 = (filesystem *)0x0;
                  *local_6c = (filesystem)0x0;
                  p_Var9 = local_54;
                  p_Var8 = *(_Impl **)(this + 0x18);
                  local_54 = (_Impl *)0x0;
                  *(_Impl **)(this + 0x18) = p_Var9;
                  if (p_Var8 != (_Impl *)0x0) {
                    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var8)
                    ;
                  }
                  local_68 = (filesystem *)0x0;
                  *local_6c = (filesystem)0x0;
                  __cxx11::path::_M_split_cmpts((path *)&local_6c);
                  if (local_54 != (_Impl *)0x0) {
                    __cxx11::path::_List::_Impl_deleter::operator()
                              ((_Impl_deleter *)&local_54,local_54);
                  }
                  pfVar5 = local_6c;
                  if (local_6c != (filesystem *)&local_64) goto LAB_41d228b4;
                }
                else {
                  __cxx11::path::root_path();
                  pfVar5 = *(filesystem **)this;
                  if (local_a4 == (filesystem *)&local_9c) {
                    if (local_a0 != (filesystem *)0x0) {
                      if (local_a0 == (filesystem *)0x1) {
                        *pfVar5 = local_9c._0_1_;
                        pfVar5 = *(filesystem **)this;
                      }
                      else {
                        memcpy(pfVar5,(filesystem *)&local_9c,(size_t)local_a0);
                        pfVar5 = *(filesystem **)this;
                      }
                    }
                    *(filesystem **)(this + 4) = local_a0;
                    pfVar5[(int)local_a0] = (filesystem)0x0;
                  }
                  else {
                    *(filesystem **)this = local_a4;
                    *(filesystem **)(this + 4) = local_a0;
                    if (pfVar17 == pfVar5) {
                      *(filesystem **)(this + 8) = local_9c;
                    }
                    else {
                      pfVar16 = *(filesystem **)(this + 8);
                      *(filesystem **)(this + 8) = local_9c;
                      if (pfVar5 != (filesystem *)0x0) {
                        local_a4 = pfVar5;
                        local_9c = pfVar16;
                        goto LAB_41d2280e;
                      }
                    }
                    local_a4 = (filesystem *)&local_9c;
                  }
LAB_41d2280e:
                  local_a0 = (filesystem *)0x0;
                  *local_a4 = (filesystem)0x0;
                  p_Var9 = local_8c;
                  p_Var8 = *(_Impl **)(this + 0x18);
                  local_8c = (_Impl *)0x0;
                  *(_Impl **)(this + 0x18) = p_Var9;
                  if (p_Var8 != (_Impl *)0x0) {
                    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var8)
                    ;
                  }
                  local_a0 = (filesystem *)0x0;
                  *local_a4 = (filesystem)0x0;
                  __cxx11::path::_M_split_cmpts((path *)&local_a4);
                  if (local_8c != (_Impl *)0x0) {
                    __cxx11::path::_List::_Impl_deleter::operator()
                              ((_Impl_deleter *)&local_8c,local_8c);
                  }
                  if (local_a4 != (filesystem *)&local_9c) {
                    operator_delete(local_a4);
                  }
                  __cxx11::path::relative_path();
                  pfVar16 = local_b8;
                  pfVar5 = local_c0;
                  if (local_88 == (filesystem *)&local_80) {
                    if (local_84 != (filesystem *)0x0) {
                      if (local_84 == (filesystem *)0x1) {
                        *local_c0 = local_80._0_1_;
                      }
                      else {
                        memcpy(local_c0,(filesystem *)&local_80,(size_t)local_84);
                      }
                    }
                    local_c0[(int)local_84] = (filesystem)0x0;
                  }
                  else {
                    bVar18 = local_c0 == (filesystem *)&local_b8;
                    local_c0 = local_88;
                    if ((bVar18) || (local_b8 = local_80, pfVar5 == (filesystem *)0x0)) {
                      local_b8 = local_80;
                      local_88 = (filesystem *)&local_80;
                    }
                    else {
                      local_88 = pfVar5;
                      local_80 = pfVar16;
                    }
                  }
                  local_bc = local_84;
                  local_84 = (filesystem *)0x0;
                  *local_88 = (filesystem)0x0;
                  p_Var8 = local_70;
                  p_Var9 = local_a8;
                  local_70 = (_Impl *)0x0;
                  local_a8 = p_Var8;
                  if (p_Var9 != (_Impl *)0x0) {
                    __cxx11::path::_List::_Impl_deleter::operator()
                              ((_Impl_deleter *)&local_a8,p_Var9);
                  }
                  local_84 = (filesystem *)0x0;
                  *local_88 = (filesystem)0x0;
                  __cxx11::path::_M_split_cmpts((path *)&local_88);
                  if (local_70 != (_Impl *)0x0) {
                    __cxx11::path::_List::_Impl_deleter::operator()
                              ((_Impl_deleter *)&local_70,local_70);
                  }
                  pfVar5 = local_88;
                  if (local_88 != (filesystem *)&local_80) {
LAB_41d228b4:
                    operator_delete(pfVar5);
                  }
                }
                piVar7 = local_3c;
                pfVar5 = local_48;
                if (((uint)local_a8 & 3) == 0) {
                  local_10c = (filesystem *)__cxx11::path::_List::begin((_List *)&local_a8);
                  bVar18 = false;
                  if (((uint)local_a8 & 3) != 0) goto LAB_41d228da;
                  local_a0 = (filesystem *)__cxx11::path::_List::end((_List *)&local_a8);
                  bVar18 = false;
                  local_114 = 0;
                }
                else {
                  local_10c = (filesystem *)0x0;
                  bVar18 = local_bc == (filesystem *)0x0;
LAB_41d228da:
                  local_a0 = (filesystem *)0x0;
                  local_114 = 1;
                }
                local_68 = (filesystem *)*piVar7;
                local_9c = (filesystem *)CONCAT31(local_9c._1_3_,local_114);
                local_84 = local_10c;
                local_80 = (filesystem *)CONCAT31(local_80._1_3_,bVar18);
                local_64 = local_68 + 0x1f8;
                local_6c = pfVar5;
                local_60 = piVar7;
                local_a4 = (filesystem *)&local_c0;
                local_88 = (filesystem *)&local_c0;
                deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                ::_M_range_insert_aux<std::filesystem::__cxx11::path::iterator>
                          ((filesystem *)&local_50,pfVar5,local_68,local_64,piVar7,
                           (filesystem *)&local_c0,local_10c,local_80,(filesystem *)&local_c0,
                           local_a0,local_9c,0);
              }
            }
            if (local_a8 != (_Impl *)0x0) {
              __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_a8,local_a8);
            }
            pfVar5 = local_c0;
            if (local_c0 == (filesystem *)&local_b8) goto LAB_41d2243c;
          }
          operator_delete(pfVar5);
        }
      }
LAB_41d2243c:
      if (local_c4 != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_c4,local_c4);
      }
      if (local_dc != local_138) {
        operator_delete(local_dc);
      }
    } while (local_38 != (_Impl *)local_48);
  }
  if (*(int *)param_2 == 0) {
    status((filesystem *)&local_6c,(path *)this,param_2);
    if (local_6c._0_1_ == (string)0x0) goto LAB_41d2261e;
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar6;
    if (local_6c._0_1_ == (string)0xff) goto LAB_41d2261e;
  }
  else {
LAB_41d2261e:
    *(undefined4 *)(this + 4) = 0;
    **(undefined1 **)this = 0;
    __cxx11::path::_M_split_cmpts((path *)this);
  }
  piVar3 = local_2c;
  pfVar16 = pfStack_34;
  p_Var9 = local_38;
  piVar14 = local_3c;
  pfVar5 = local_40;
  pfVar17 = local_48;
  local_c0 = (filesystem *)local_38;
  local_bc = pfStack_34;
  local_b8 = local_30;
  local_b4 = local_2c;
  local_88 = local_48;
  local_84 = local_44;
  local_80 = local_40;
  piStack_7c = local_3c;
  local_a4 = local_48;
  local_a0 = local_44;
  local_9c = local_40;
  local_98 = local_3c;
  local_6c = (filesystem *)local_38;
  local_68 = pfStack_34;
  local_64 = local_30;
  local_60 = local_2c;
  piVar7 = local_3c;
  while (piVar7 = piVar7 + 1, piVar7 < piVar3) {
    iVar15 = *piVar7;
    pvVar12 = (void *)(iVar15 + 8);
    do {
      if (*(_Impl **)((int)pvVar12 + 0x10) != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)((int)pvVar12 + 0x10),*(_Impl **)((int)pvVar12 + 0x10));
      }
      if (pvVar12 != *(void **)((int)pvVar12 + -8)) {
        operator_delete(*(void **)((int)pvVar12 + -8));
      }
      pvVar12 = (void *)((int)pvVar12 + 0x1c);
    } while ((void *)(iVar15 + 0x200) != pvVar12);
  }
  if (piVar14 == piVar3) {
    if (p_Var9 != (_Impl *)pfVar17) {
      pfVar5 = pfVar17 + 8;
      do {
        if (*(_Impl **)(pfVar17 + 0x18) != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(pfVar17 + 0x18),*(_Impl **)(pfVar17 + 0x18));
        }
        if (*(filesystem **)(pfVar5 + -8) != pfVar5) {
          operator_delete(*(filesystem **)(pfVar5 + -8));
        }
        pfVar17 = pfVar17 + 0x1c;
        pfVar5 = pfVar5 + 0x1c;
      } while (p_Var9 != (_Impl *)pfVar17);
    }
  }
  else {
    if (pfVar5 != pfVar17) {
      pfVar13 = pfVar17 + 8;
      do {
        if (*(_Impl **)(pfVar17 + 0x18) != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(pfVar17 + 0x18),*(_Impl **)(pfVar17 + 0x18));
        }
        if (*(filesystem **)(pfVar13 + -8) != pfVar13) {
          operator_delete(*(filesystem **)(pfVar13 + -8));
        }
        pfVar17 = pfVar17 + 0x1c;
        pfVar13 = pfVar13 + 0x1c;
      } while (pfVar5 != pfVar17);
    }
    if (pfVar16 != (filesystem *)p_Var9) {
      pfVar17 = pfVar16 + 8;
      do {
        if (*(_Impl **)(pfVar16 + 0x18) != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(pfVar16 + 0x18),*(_Impl **)(pfVar16 + 0x18));
        }
        if (*(filesystem **)(pfVar17 + -8) != pfVar17) {
          operator_delete(*(filesystem **)(pfVar17 + -8));
        }
        pfVar16 = pfVar16 + 0x1c;
        pfVar17 = pfVar17 + 0x1c;
      } while (p_Var9 != (_Impl *)pfVar16);
    }
  }
  if (local_50 != (filesystem *)0x0) {
    piVar14 = local_2c + 1;
    for (piVar7 = local_3c; piVar7 < piVar14; piVar7 = piVar7 + 1) {
      operator_delete((void *)*piVar7);
    }
    operator_delete(local_50);
  }
LAB_41d221ae:
  if (local_e0 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_e0,local_e0);
  }
  if (local_f8[0] != acStack_f0) {
    operator_delete(local_f8[0]);
  }
  return this;
}
