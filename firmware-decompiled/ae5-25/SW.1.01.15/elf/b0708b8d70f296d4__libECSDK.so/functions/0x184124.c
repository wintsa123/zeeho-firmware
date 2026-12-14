// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、fflush、fclose、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "basic_string::append"，并访问全局量 DAT_0036eff0，根据条件分支处理。
// 名称：FUN_00184124
// 地址：0x184124
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00184124(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t __size;
  undefined4 *puVar4;
  FILE *pFVar5;
  int *piVar6;
  char *param3;
  size_t __size_00;
  FILE *pFVar7;
  _IO_marker *p_Var8;
  _IO_marker **pp_Var9;
  FILE *pFVar10;
  bool bVar11;
  FILE *local_4dc;
  int local_4d4;
  FILE *local_4a0;
  undefined1 local_498 [40];
  char *local_470;
  char *local_46c;
  char acStack_468 [16];
  _IO_marker **local_458;
  uint local_454;
  _IO_marker *local_450 [2];
  undefined4 uStack_448;
  undefined4 uStack_444;
  _IO_marker **local_440;
  void *local_43c;
  _IO_marker *local_438;
  void *pvStack_434;
  size_t sStack_430;
  int iStack_42c;
  FILE *local_428;
  char *local_424;
  FILE local_420 [6];

  __size = strlen(param_1);
  if ((0 < DAT_0036eff0) && (DAT_0036201c < (int)(DAT_0036eff4 + __size))) {
    if (DAT_0036efec != (FILE *)0x0) {
      fflush(DAT_0036efec);
      fclose(DAT_0036efec);
      DAT_0036efec = (FILE *)0x0;
    }
    std::operator+((string *)&local_458,(string *)&DAT_0036efd0);
    if (local_454 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_458,".",1);
    iVar1 = DAT_0036eff0;
    pp_Var9 = (_IO_marker **)(puVar4 + 2);
    if ((_IO_marker **)*puVar4 == pp_Var9) {
      local_438 = *pp_Var9;
      pvStack_434 = (void *)puVar4[3];
      sStack_430 = puVar4[4];
      iStack_42c = puVar4[5];
      local_440 = &local_438;
    }
    else {
      local_438 = (_IO_marker *)puVar4[2];
      local_440 = (_IO_marker **)*puVar4;
    }
    local_43c = (void *)puVar4[1];
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = pp_Var9;
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_428,(uint)vsnprintf,
               &DAT_00000010,"%d",iVar1 + -1);
    if (local_440 == &local_438) {
      p_Var8 = (_IO_marker *)&DAT_0000000f;
    }
    else {
      p_Var8 = local_438;
    }
    if (p_Var8 < (_IO_marker *)((int)local_43c + (int)local_424)) {
      if (local_428 == local_420) {
        p_Var8 = (_IO_marker *)&DAT_0000000f;
      }
      else {
        p_Var8 = (_IO_marker *)local_420[0]._flags;
      }
      if (p_Var8 < (_IO_marker *)((int)local_43c + (int)local_424)) goto LAB_0018426e;
      puVar4 = (undefined4 *)
               std::__cxx11::string::_M_replace
                         ((string *)&local_428,0,0,(char *)local_440,(uint)local_43c);
    }
    else {
LAB_0018426e:
      puVar4 = (undefined4 *)
               std::__cxx11::string::_M_append
                         ((string *)&local_440,(char *)local_428,(uint)local_424);
    }
    local_4dc = local_420;
    pFVar10 = (FILE *)(puVar4 + 2);
    if ((FILE *)*puVar4 == pFVar10) {
      local_498._0_4_ = pFVar10->_flags;
      local_498._8_4_ = puVar4[4];
      local_498._12_4_ = puVar4[5];
      local_498._4_4_ = puVar4[3];
      local_4a0 = (FILE *)local_498;
    }
    else {
      local_498._0_4_ = puVar4[2];
      local_4a0 = (FILE *)*puVar4;
    }
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = pFVar10;
    puVar4[1] = 0;
    if (local_428 != local_4dc) {
      operator_delete(local_428);
    }
    if (local_440 != &local_438) {
      operator_delete(local_440);
    }
    if (local_458 != local_450) {
      operator_delete(local_458);
    }
    pFVar10 = (FILE *)(local_498 + 0x18);
    local_498._20_4_ = (char *)0x0;
    local_498._24_4_ = local_498._24_4_ & 0xffffff00;
    local_498._16_4_ = pFVar10;
    remove((char *)local_4a0);
    if (-1 < DAT_0036eff0 + -2) {
      local_4d4 = DAT_0036eff0 + -2;
      do {
        std::operator+((string *)&local_470,(string *)&DAT_0036efd0);
        if (local_46c == (char *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar4 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_470,".",1);
        pp_Var9 = (_IO_marker **)(puVar4 + 2);
        local_458 = (_IO_marker **)*puVar4;
        if (local_458 == pp_Var9) {
          local_450[0] = *pp_Var9;
          local_450[1] = (_IO_marker *)puVar4[3];
          uStack_448 = puVar4[4];
          uStack_444 = puVar4[5];
          local_458 = local_450;
        }
        else {
          local_450[0] = (_IO_marker *)puVar4[2];
        }
        local_454 = puVar4[1];
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = pp_Var9;
        __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                  ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_440,(uint)vsnprintf,
                   &DAT_00000010,"%d",local_4d4);
        if (local_458 == local_450) {
          p_Var8 = (_IO_marker *)&DAT_0000000f;
        }
        else {
          p_Var8 = local_450[0];
        }
        if (p_Var8 < (_IO_marker *)(local_454 + (int)local_43c)) {
          if (local_440 == &local_438) {
            p_Var8 = (_IO_marker *)&DAT_0000000f;
          }
          else {
            p_Var8 = local_438;
          }
          if (p_Var8 < (_IO_marker *)(local_454 + (int)local_43c)) goto LAB_001845d2;
          puVar4 = (undefined4 *)
                   std::__cxx11::string::_M_replace
                             ((string *)&local_440,0,0,(char *)local_458,local_454);
        }
        else {
LAB_001845d2:
          puVar4 = (undefined4 *)
                   std::__cxx11::string::_M_append
                             ((string *)&local_458,(char *)local_440,(uint)local_43c);
        }
        uVar2 = local_498._0_4_;
        local_4dc = local_420;
        local_428 = local_4dc;
        pFVar5 = (FILE *)(puVar4 + 2);
        if ((FILE *)*puVar4 == pFVar5) {
          local_420[0]._flags = pFVar5->_flags;
          local_420[0]._IO_read_end = (char *)puVar4[4];
          local_420[0]._IO_read_base = (char *)puVar4[5];
          local_420[0]._IO_read_ptr = (char *)puVar4[3];
        }
        else {
          local_420[0]._flags = puVar4[2];
          local_428 = (FILE *)*puVar4;
        }
        local_424 = (char *)puVar4[1];
        *puVar4 = pFVar5;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        pFVar7 = local_428;
        pFVar5 = local_4a0;
        if (local_428 == local_4dc) {
          if (local_424 != (char *)0x0) {
            if (local_424 == (char *)0x1) {
              *(char *)&local_4a0->_flags = (char)local_420[0]._flags;
            }
            else {
              memcpy(local_4a0,local_4dc,(size_t)local_424);
            }
          }
          local_424[(int)(local_4a0->_shortbuf + -0x47)] = '\0';
        }
        else if ((local_4a0 == (FILE *)local_498) ||
                (local_498._0_4_ = local_420[0]._flags, local_4a0 == (FILE *)0x0)) {
          local_498._0_4_ = local_420[0]._flags;
          local_428 = local_4dc;
          local_4a0 = pFVar7;
        }
        else {
          local_420[0]._flags = uVar2;
          local_4a0 = pFVar7;
          local_428 = pFVar5;
        }
        local_4dc = local_420;
        local_424 = (char *)0x0;
        *(undefined1 *)&local_428->_flags = 0;
        if (local_428 != local_4dc) {
          operator_delete(local_428);
        }
        if (local_440 != &local_438) {
          operator_delete(local_440);
        }
        if (local_458 != local_450) {
          operator_delete(local_458);
        }
        if (local_470 != acStack_468) {
          operator_delete(local_470);
        }
        std::operator+((string *)&local_470,(string *)&DAT_0036efd0);
        if (local_46c == (char *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar4 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_470,".",1);
        pp_Var9 = (_IO_marker **)(puVar4 + 2);
        local_458 = (_IO_marker **)*puVar4;
        if (local_458 == pp_Var9) {
          local_450[0] = *pp_Var9;
          local_450[1] = (_IO_marker *)puVar4[3];
          uStack_448 = puVar4[4];
          uStack_444 = puVar4[5];
          local_458 = local_450;
        }
        else {
          local_450[0] = (_IO_marker *)puVar4[2];
        }
        local_454 = puVar4[1];
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = pp_Var9;
        __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                  ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_440,(uint)vsnprintf,
                   &DAT_00000010,"%d",local_4d4 + 1);
        if (local_458 == local_450) {
          p_Var8 = (_IO_marker *)&DAT_0000000f;
        }
        else {
          p_Var8 = local_450[0];
        }
        if (p_Var8 < (_IO_marker *)(local_454 + (int)local_43c)) {
          if (local_440 == &local_438) {
            p_Var8 = (_IO_marker *)&DAT_0000000f;
          }
          else {
            p_Var8 = local_438;
          }
          if (p_Var8 < (_IO_marker *)(local_454 + (int)local_43c)) goto LAB_00184458;
          puVar4 = (undefined4 *)
                   std::__cxx11::string::_M_replace
                             ((string *)&local_440,0,0,(char *)local_458,local_454);
        }
        else {
LAB_00184458:
          puVar4 = (undefined4 *)
                   std::__cxx11::string::_M_append
                             ((string *)&local_458,(char *)local_440,(uint)local_43c);
        }
        uVar3 = local_498._24_4_;
        uVar2 = local_498._16_4_;
        local_4dc = local_420;
        local_428 = local_4dc;
        pFVar5 = (FILE *)(puVar4 + 2);
        if ((FILE *)*puVar4 == pFVar5) {
          local_420[0]._flags = pFVar5->_flags;
          local_420[0]._IO_read_end = (char *)puVar4[4];
          local_420[0]._IO_read_base = (char *)puVar4[5];
          local_420[0]._IO_read_ptr = (char *)puVar4[3];
        }
        else {
          local_420[0]._flags = puVar4[2];
          local_428 = (FILE *)*puVar4;
        }
        local_424 = (char *)puVar4[1];
        *puVar4 = pFVar5;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        if (local_428 == local_4dc) {
          if (local_424 != (char *)0x0) {
            if (local_424 == (char *)0x1) {
              *(char *)(int *)local_498._16_4_ = (char)local_420[0]._flags;
            }
            else {
              memcpy((void *)local_498._16_4_,local_4dc,(size_t)local_424);
            }
          }
          local_424[(int)((char *)(local_498._16_4_ + 0x47) + -0x47)] = '\0';
          local_498._20_4_ = local_424;
        }
        else {
          bVar11 = (FILE *)local_498._16_4_ == pFVar10;
          local_498._16_4_ = local_428;
          local_498._20_4_ = local_424;
          if ((bVar11) || (local_498._24_4_ = local_420[0]._flags, (FILE *)uVar2 == (FILE *)0x0)) {
            local_498._24_4_ = local_420[0]._flags;
            local_428 = local_4dc;
          }
          else {
            local_428 = (FILE *)uVar2;
            local_420[0]._flags = uVar3;
          }
        }
        local_4dc = local_420;
        local_424 = (char *)0x0;
        *(undefined1 *)&local_428->_flags = 0;
        if (local_428 != local_4dc) {
          operator_delete(local_428);
        }
        if (local_440 != &local_438) {
          operator_delete(local_440);
        }
        if (local_458 != local_450) {
          operator_delete(local_458);
        }
        if (local_470 != acStack_468) {
          operator_delete(local_470);
        }
        rename((char *)local_4a0,(char *)local_498._16_4_);
        bVar11 = local_4d4 != 0;
        local_4d4 = local_4d4 + -1;
      } while (bVar11);
    }
    pFVar5 = local_4a0;
    local_4dc = local_420;
    std::operator+((string *)&local_428,(string *)&DAT_0036efd0);
    uVar2 = local_498._0_4_;
    if (local_428 == local_4dc) {
      if (local_424 != (char *)0x0) {
        if (local_424 == (char *)0x1) {
          *(char *)&local_4a0->_flags = (char)local_420[0]._flags;
        }
        else {
          memcpy(local_4a0,local_4dc,(size_t)local_424);
        }
      }
      local_424[(int)(local_4a0->_shortbuf + -0x47)] = '\0';
    }
    else {
      local_4a0 = local_428;
      if ((pFVar5 == (FILE *)local_498) ||
         (local_498._0_4_ = local_420[0]._flags, pFVar5 == (FILE *)0x0)) {
        local_498._0_4_ = local_420[0]._flags;
        local_428 = local_4dc;
      }
      else {
        local_428 = pFVar5;
        local_420[0]._flags = uVar2;
      }
    }
    local_4dc = local_420;
    local_424 = (char *)0x0;
    *(undefined1 *)&local_428->_flags = 0;
    if (local_428 != local_4dc) {
      operator_delete(local_428);
    }
    std::operator+((string *)&local_440,(string *)&DAT_0036efd0);
    if (0x7fffffffU - (int)local_43c < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_440,".0",2);
    uVar3 = local_498._24_4_;
    uVar2 = local_498._16_4_;
    local_428 = local_4dc;
    pFVar5 = (FILE *)(puVar4 + 2);
    if ((FILE *)*puVar4 == pFVar5) {
      local_420[0]._flags = pFVar5->_flags;
      local_420[0]._IO_read_end = (char *)puVar4[4];
      local_420[0]._IO_read_base = (char *)puVar4[5];
      local_420[0]._IO_read_ptr = (char *)puVar4[3];
    }
    else {
      local_420[0]._flags = puVar4[2];
      local_428 = (FILE *)*puVar4;
    }
    local_424 = (char *)puVar4[1];
    *puVar4 = pFVar5;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    if (local_428 == local_4dc) {
      if (local_424 != (char *)0x0) {
        if (local_424 == (char *)0x1) {
          *(char *)(int *)local_498._16_4_ = (char)local_420[0]._flags;
        }
        else {
          memcpy((void *)local_498._16_4_,local_4dc,(size_t)local_424);
        }
      }
      local_424[(int)((char *)(local_498._16_4_ + 0x47) + -0x47)] = '\0';
      local_498._20_4_ = local_424;
    }
    else {
      bVar11 = (FILE *)local_498._16_4_ == pFVar10;
      local_498._16_4_ = local_428;
      local_498._20_4_ = local_424;
      if ((bVar11) || (local_498._24_4_ = local_420[0]._flags, (FILE *)uVar2 == (FILE *)0x0)) {
        local_498._24_4_ = local_420[0]._flags;
        local_428 = local_4dc;
      }
      else {
        local_428 = (FILE *)uVar2;
        local_420[0]._flags = uVar3;
      }
    }
    local_4dc = local_420;
    local_424 = (char *)0x0;
    *(undefined1 *)&local_428->_flags = 0;
    if (local_428 != local_4dc) {
      operator_delete(local_428);
    }
    if (local_440 != &local_438) {
      operator_delete(local_440);
    }
    rename((char *)local_4a0,(char *)local_498._16_4_);
    DAT_0036eff4 = 0;
    if ((FILE *)local_498._16_4_ != pFVar10) {
      operator_delete((void *)local_498._16_4_);
    }
    if (local_4a0 != (FILE *)local_498) {
      operator_delete(local_4a0);
    }
  }
  if (DAT_0036efec == (FILE *)0x0) {
    local_428 = DAT_0036efec;
    memset(&local_424,0,0x3fc);
    std::operator+((string *)&local_440,(string *)&DAT_0036efd0);
    DAT_0036efec = fopen((char *)local_440,"a+");
    if (local_440 != &local_438) {
      operator_delete(local_440);
    }
    if (DAT_0036efec == (FILE *)0x0) {
      std::operator+((string *)&local_440,(string *)&DAT_0036efd0);
      piVar6 = __errno_location();
      pp_Var9 = local_440;
      param3 = strerror(*piVar6);
      sprintf((char *)&local_428,"[ECSDK][ERROR]ECLog logPrintFile: logFile=%s open file error = %s"
              ,(char *)pp_Var9,param3);
      if (local_440 != &local_438) {
        operator_delete(local_440);
      }
      DAT_0036efc8 = 0;
      if (DAT_0036efec != (FILE *)0x0) {
        fclose(DAT_0036efec);
        DAT_0036efec = (FILE *)0x0;
      }
      if (DAT_0036efcc == (code *)0x0) {
        __size_00 = strlen((char *)&local_428);
        fwrite(&local_428,__size_00,1,DAT_0036f010);
        fflush(DAT_0036f010);
      }
      else {
        (*DAT_0036efcc)(3,&local_428);
      }
      if (DAT_0036efec == (FILE *)0x0) goto LAB_00184174;
    }
  }
  fwrite(param_1,__size,1,DAT_0036efec);
  fflush(DAT_0036efec);
LAB_00184174:
  DAT_0036eff4 = DAT_0036eff4 + __size;
  return;
}
