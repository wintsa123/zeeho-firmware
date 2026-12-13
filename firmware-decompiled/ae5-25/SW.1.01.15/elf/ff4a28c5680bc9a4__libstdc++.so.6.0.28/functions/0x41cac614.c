// 功能：构造 locale 对象。
// 名称：locale
// 地址：0x41cac614
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cacb98) */
/* WARNING: Removing unreachable block (ram,0x41cacb3e) */
/* WARNING: Removing unreachable block (ram,0x41cac6cc) */
/* std::locale::locale(char const*) */

locale * __thiscall std::locale::locale(locale *this,char *param_1)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  _Impl *p_Var9;
  uint uVar10;
  undefined **ppuVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  char *local_58;
  uint local_54;
  char local_50 [16];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  *(undefined4 *)this = 0;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("locale::locale null not valid");
  }
  _S_initialize();
  if (((*param_1 == 'C') && (param_1[1] == '\0')) || (iVar5 = strcmp(param_1,"POSIX"), iVar5 == 0))
  {
    piVar2 = _S_classic;
    *(int **)this = _S_classic;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
LAB_41cac662:
    DataMemoryBarrier(0x1b);
    return this;
  }
  if (*param_1 == '\0') {
    pcVar6 = getenv("LC_ALL");
    if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
      local_54 = 0;
      local_50[0] = '\0';
      local_58 = local_50;
      pcVar6 = getenv("LANG");
      if (((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) ||
         (((*pcVar6 == 'C' && (pcVar6[1] == '\0')) || (iVar5 = strcmp(pcVar6,"POSIX"), iVar5 == 0)))
         ) {
        __cxx11::string::_M_replace((string *)&local_58,0,local_54,"C",1);
      }
      else {
        sVar7 = strlen(pcVar6);
        __cxx11::string::_M_replace((string *)&local_58,0,local_54,pcVar6,sVar7);
      }
      iVar5 = __cxx11::string::compare((string *)&local_58,"C");
      if (iVar5 == 0) {
        ppuVar11 = &PTR_vtable_32__41d62ddc;
        iVar5 = 0;
        do {
          ppuVar11 = ppuVar11 + 1;
          pcVar6 = getenv(*ppuVar11);
          if ((((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) &&
              ((*pcVar6 != 'C' || (pcVar6[1] != '\0')))) &&
             (iVar8 = strcmp(pcVar6,"POSIX"), iVar8 != 0)) goto LAB_41cac7f0;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0xc);
      }
      else {
        iVar5 = 0;
        ppuVar11 = &PTR_vtable_32__41d62ddc;
        do {
          ppuVar11 = ppuVar11 + 1;
          pcVar6 = getenv(*ppuVar11);
          if (((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) &&
             (iVar8 = __cxx11::string::compare((string *)&local_58,pcVar6), iVar8 != 0))
          goto LAB_41cac7f0;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0xc);
      }
      iVar5 = __cxx11::string::compare((string *)&local_58,"C");
      pcVar6 = local_58;
      piVar2 = _S_classic;
      if (iVar5 == 0) {
        *(int **)this = _S_classic;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = *piVar2 + 1;
        DataMemoryBarrier(0x1b);
      }
      else {
        p_Var9 = operator_new(0x14);
        _Impl::_Impl(p_Var9,pcVar6,1);
        *(_Impl **)this = p_Var9;
      }
      goto LAB_41cac926;
    }
    if (((*pcVar6 == 'C') && (pcVar6[1] == '\0')) || (iVar5 = strcmp(pcVar6,"POSIX"), iVar5 == 0)) {
      piVar2 = _S_classic;
      *(int **)this = _S_classic;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      goto LAB_41cac662;
    }
    p_Var9 = operator_new(0x14);
    _Impl::_Impl(p_Var9,pcVar6,1);
  }
  else {
    p_Var9 = operator_new(0x14);
    _Impl::_Impl(p_Var9,param_1,1);
  }
  *(_Impl **)this = p_Var9;
  return this;
LAB_41cac7f0:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  __cxx11::string::reserve((string *)&local_40,0x80);
  if (iVar5 != 0) {
    puVar14 = &DAT_41d62de0;
    do {
      puVar15 = puVar14 + 1;
      pcVar12 = (char *)*puVar14;
      sVar7 = strlen(pcVar12);
      if (0x3fffffff - local_3c < sVar7) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append((string *)&local_40,pcVar12,sVar7);
      uVar4 = local_3c;
      uVar13 = local_3c + 1;
      if (local_40 == local_38) {
        uVar10 = 0xf;
      }
      else {
        uVar10 = local_38[0];
      }
      if (uVar10 < uVar13) {
        __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
      }
      *(undefined1 *)((int)local_40 + uVar4) = 0x3d;
      *(undefined1 *)((int)local_40 + uVar13) = 0;
      local_3c = uVar13;
      __cxx11::string::_M_append((string *)&local_40,local_58,local_54);
      uVar4 = local_3c;
      uVar13 = local_3c + 1;
      if (local_40 == local_38) {
        uVar10 = 0xf;
      }
      else {
        uVar10 = local_38[0];
      }
      if (uVar10 < uVar13) {
        __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
      }
      *(undefined1 *)((int)local_40 + uVar4) = 0x3b;
      *(undefined1 *)((int)local_40 + uVar13) = 0;
      puVar14 = puVar15;
      local_3c = uVar13;
    } while (&DAT_41d62de0 + iVar5 != puVar15);
  }
  pcVar12 = (char *)(&DAT_41d62de0)[iVar5];
  sVar7 = strlen(pcVar12);
  if (0x3fffffff - local_3c < sVar7) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  __cxx11::string::_M_append((string *)&local_40,pcVar12,sVar7);
  uVar4 = local_3c;
  uVar13 = local_3c + 1;
  if (local_40 == local_38) {
    uVar10 = 0xf;
  }
  else {
    uVar10 = local_38[0];
  }
  if (uVar10 < uVar13) {
    __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
  }
  *(undefined1 *)((int)local_40 + uVar4) = 0x3d;
  *(undefined1 *)((int)local_40 + uVar13) = 0;
  local_3c = uVar13;
  sVar7 = strlen(pcVar6);
  if (0x3fffffff - local_3c < sVar7) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  __cxx11::string::_M_append((string *)&local_40,pcVar6,sVar7);
  uVar4 = local_3c;
  uVar13 = local_3c + 1;
  if (local_40 == local_38) {
    uVar10 = 0xf;
  }
  else {
    uVar10 = local_38[0];
  }
  if (uVar10 < uVar13) {
    __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
  }
  *(undefined1 *)((int)local_40 + uVar4) = 0x3b;
  *(undefined1 *)((int)local_40 + uVar13) = 0;
  local_3c = uVar13;
  if (iVar5 != 0xb) {
    ppuVar11 = (undefined **)(&DAT_41d62de0 + iVar5);
    do {
      ppuVar11 = ppuVar11 + 1;
      pcVar6 = getenv(*ppuVar11);
      pcVar12 = *ppuVar11;
      sVar7 = strlen(pcVar12);
      if (0x3fffffff - local_3c < sVar7) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append((string *)&local_40,pcVar12,sVar7);
      uVar4 = local_3c;
      if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
        uVar13 = local_3c + 1;
        if (local_40 == local_38) {
          uVar10 = 0xf;
        }
        else {
          uVar10 = local_38[0];
        }
        if (uVar10 < uVar13) {
          __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
        }
        *(undefined1 *)((int)local_40 + uVar4) = 0x3d;
        *(undefined1 *)((int)local_40 + uVar13) = 0;
        local_3c = uVar13;
        __cxx11::string::_M_append((string *)&local_40,local_58,local_54);
LAB_41caca72:
        uVar4 = local_3c;
        uVar13 = local_3c + 1;
        if (local_40 == local_38) {
          uVar10 = 0xf;
        }
        else {
          uVar10 = local_38[0];
        }
        if (uVar10 < uVar13) {
          __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
        }
        *(undefined1 *)((int)local_40 + uVar4) = 0x3b;
        *(undefined1 *)((int)local_40 + uVar13) = 0;
        local_3c = uVar13;
      }
      else {
        if (((*pcVar6 != 'C') || (pcVar6[1] != '\0')) &&
           (iVar5 = strcmp(pcVar6,"POSIX"), uVar4 = local_3c, iVar5 != 0)) {
          uVar13 = local_3c + 1;
          if (local_40 == local_38) {
            uVar10 = 0xf;
          }
          else {
            uVar10 = local_38[0];
          }
          if (uVar10 < uVar13) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(undefined1 *)((int)local_40 + uVar4) = 0x3d;
          *(undefined1 *)((int)local_40 + uVar13) = 0;
          local_3c = uVar13;
          sVar7 = strlen(pcVar6);
          if (0x3fffffff - local_3c < sVar7) {
                    /* WARNING: Subroutine does not return */
            __throw_length_error("basic_string::append");
          }
          __cxx11::string::_M_append((string *)&local_40,pcVar6,sVar7);
          goto LAB_41caca72;
        }
        if (0x3fffffff - local_3c < 3) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append((string *)&local_40,"=C;",3);
      }
    } while (ppuVar11 != &PTR_s_LC_IDENTIFICATION_41d62e0c);
  }
  __cxx11::string::_M_erase((string *)&local_40,local_3c - 1,1);
  puVar3 = local_40;
  p_Var9 = operator_new(0x14);
  _Impl::_Impl(p_Var9,(char *)puVar3,1);
  *(_Impl **)this = p_Var9;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
LAB_41cac926:
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  return this;
}
