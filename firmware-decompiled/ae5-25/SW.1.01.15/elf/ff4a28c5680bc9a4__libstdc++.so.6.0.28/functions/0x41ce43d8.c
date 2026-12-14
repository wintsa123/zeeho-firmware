// 功能：实现 underflow：处理相关业务逻辑；调用 std::wfilebuf::underflow、__throw_bad_cast、xsgetn、operator_new__、memmove，使用字符串 "basic_filebuf::underflow codecvt::max_length(…"，并访问全局量 LAB_41ce43fe，根据条件分支处理。
// 名称：underflow
// 地址：0x41ce43d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::underflow() */

wchar_t * __thiscall std::wfilebuf::underflow(wfilebuf *this)

{
  int iVar1;
  wchar_t *pwVar2;
  int *piVar3;
  wfilebuf *__s2;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  wfilebuf *pwVar10;
  wfilebuf *unaff_r7;
  wchar_t *pwVar11;
  char *__dest;
  wfilebuf *pwVar12;
  size_t unaff_r10;
  wchar_t *__s1;
  wchar_t *local_24;

  if (-1 < *(int *)(this + 0x40) << 0x1c) {
    return (wchar_t *)0xffffffff;
  }
  if (this[0x66] == (wfilebuf)0x0) {
    puVar7 = *(undefined4 **)(this + 8);
    if (this[0x74] == (wfilebuf)0x0) goto LAB_41ce43fe;
LAB_41ce455e:
    puVar5 = *(undefined4 **)(this + 0x70);
    pwVar11 = *(wchar_t **)(this + 0x5c);
    *(undefined4 **)(this + 0xc) = puVar5;
    puVar7 = (undefined4 *)
             (*(int *)(this + 0x6c) + (uint)(*(undefined4 **)(this + 4) != puVar7) * 4);
    this[0x74] = (wfilebuf)0x0;
    *(wchar_t **)(this + 4) = pwVar11;
    *(undefined4 **)(this + 0x6c) = puVar7;
    if (puVar7 < puVar5) {
      pwVar11 = (wchar_t *)*puVar7;
    }
    *(undefined4 **)(this + 8) = puVar7;
    if (puVar7 < puVar5) {
      return pwVar11;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
    if (iVar1 == -1) {
      return (wchar_t *)0xffffffff;
    }
    puVar7 = *(undefined4 **)(this + 0x5c);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x66] = (wfilebuf)0x0;
    *(undefined4 **)(this + 4) = puVar7;
    *(undefined4 **)(this + 8) = puVar7;
    *(undefined4 **)(this + 0xc) = puVar7;
    if (this[0x74] != (wfilebuf)0x0) goto LAB_41ce455e;
LAB_41ce43fe:
    if (puVar7 < *(undefined4 **)(this + 0xc)) {
      return (wchar_t *)*puVar7;
    }
  }
  uVar9 = *(uint *)(this + 0x60);
  if (uVar9 < 2) {
    uVar9 = 2;
  }
  pwVar10 = (wfilebuf *)(uVar9 - 1);
  if (*(int **)(this + 0x78) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
  if (iVar1 != 0) {
    pwVar12 = (wfilebuf *)
              __basic_file<char>::xsgetn
                        ((__basic_file<char> *)(this + 0x38),*(char **)(this + 4),(int)pwVar10);
    if (pwVar12 == (wfilebuf *)0x0) {
      uVar6 = *(undefined4 *)(this + 0x5c);
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      this[0x65] = (wfilebuf)0x0;
      *(undefined4 *)(this + 4) = uVar6;
      *(undefined4 *)(this + 8) = uVar6;
      *(undefined4 *)(this + 0xc) = uVar6;
      return (wchar_t *)0xffffffff;
    }
    if ((int)pwVar12 < 1) goto LAB_41ce4698;
LAB_41ce4652:
    puVar7 = *(undefined4 **)(this + 0x5c);
    pwVar11 = (wchar_t *)*puVar7;
    if (*(int *)(this + 0x40) << 0x1c < 0) {
      *(undefined4 **)(this + 4) = puVar7;
      *(undefined4 **)(this + 8) = puVar7;
      *(undefined4 **)(this + 0xc) = puVar7 + (int)pwVar12;
    }
    else {
      *(undefined4 **)(this + 4) = puVar7;
      *(undefined4 **)(this + 8) = puVar7;
      *(undefined4 **)(this + 0xc) = puVar7;
    }
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x65] = (wfilebuf)0x1;
    return pwVar11;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x14))();
  if (iVar1 < 1) {
    iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x20))();
    unaff_r7 = (wfilebuf *)((uVar9 - 2) + iVar1);
    pwVar12 = pwVar10;
  }
  else {
    unaff_r7 = (wfilebuf *)((int)pwVar10 * iVar1);
    pwVar12 = unaff_r7;
  }
  unaff_r10 = *(int *)(this + 0x88) - (int)*(void **)(this + 0x84);
  if ((int)unaff_r10 < (int)pwVar12) {
    uVar9 = (int)pwVar12 - unaff_r10;
  }
  else {
    uVar9 = 0;
  }
  if ((this[0x65] == (wfilebuf)0x0) || (*(int *)(this + 0xc) != *(int *)(this + 4))) {
    if (*(int *)(this + 0x80) < (int)unaff_r7) goto LAB_41ce46a6;
    if (unaff_r10 != 0) goto LAB_41ce4724;
  }
  else {
    if (unaff_r10 != 0) {
      if (*(int *)(this + 0x80) < (int)unaff_r7) {
        uVar9 = 0;
        __dest = operator_new__((uint)unaff_r7);
        goto LAB_41ce4710;
      }
      uVar9 = 0;
LAB_41ce4724:
      memmove(*(void **)(this + 0x7c),*(void **)(this + 0x84),unaff_r10);
      __dest = *(char **)(this + 0x7c);
      goto LAB_41ce46c0;
    }
    if (*(int *)(this + 0x80) < (int)unaff_r7) {
      __dest = operator_new__((uint)unaff_r7);
      goto LAB_41ce46b4;
    }
  }
  pcVar8 = *(char **)(this + 0x7c);
  *(char **)(this + 0x84) = pcVar8;
  *(char **)(this + 0x88) = pcVar8;
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x4c);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x50);
  if (uVar9 != 0) goto LAB_41ce471e;
LAB_41ce448c:
  pcVar8 = *(char **)(this + 0x88);
  pwVar11 = (wchar_t *)0x0;
LAB_41ce4494:
  uVar9 = 1;
  unaff_r10 = (int)pcVar8 - *(int *)(this + 0x7c);
LAB_41ce449e:
  unaff_r7 = this + 0x4c;
  if (*(int *)(this + 0x80) < (int)(unaff_r10 + uVar9)) {
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
  }
  pwVar2 = (wchar_t *)__basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x38),pcVar8,uVar9);
  if (pwVar2 == (wchar_t *)0x0) {
    uVar9 = 1;
  }
  else {
    if (pwVar2 == (wchar_t *)0xffffffff) goto LAB_41ce4698;
    uVar9 = 0;
  }
  __dest = *(char **)(this + 0x84);
  pcVar8 = (char *)(*(int *)(this + 0x88) + (int)pwVar2);
  __s1 = *(wchar_t **)(this + 4);
  *(char **)(this + 0x88) = pcVar8;
  local_24 = __s1;
  if (__dest < pcVar8) goto LAB_41ce44e2;
  if (pwVar11 == (wchar_t *)0x3) {
    do {
      __s2 = *(wfilebuf **)(this + 0x7c);
      pwVar12 = (wfilebuf *)(pcVar8 + -(int)__s2);
      if (pwVar10 < pwVar12) {
        pwVar12 = pwVar10;
LAB_41ce462e:
        pwVar2 = wmemcpy(__s1,(wchar_t *)__s2,(size_t)pwVar12);
        __s2 = pwVar12 + *(int *)(this + 0x7c);
      }
      else if (pwVar12 != (wfilebuf *)0x0) goto LAB_41ce462e;
      uVar4 = uVar9;
      if (pwVar12 != (wfilebuf *)0x0) {
        uVar4 = 1;
      }
      *(wfilebuf **)(this + 0x84) = __s2;
      pwVar11 = (wchar_t *)0x3;
      while( true ) {
        unaff_r7 = this + 0x4c;
        if (uVar4 == 0) {
          pcVar8 = *(char **)(this + 0x88);
          goto LAB_41ce4494;
        }
        if (0 < (int)pwVar12) goto LAB_41ce4652;
        if (uVar9 != 0) goto LAB_41ce45ce;
LAB_41ce4698:
        piVar3 = __errno_location();
        __throw_ios_failure("basic_filebuf::underflow error reading the file",*piVar3);
LAB_41ce46a6:
        __dest = operator_new__((uint)unaff_r7);
        if (unaff_r10 != 0) {
LAB_41ce4710:
          memcpy(__dest,*(void **)(this + 0x84),unaff_r10);
        }
LAB_41ce46b4:
        if (*(void **)(this + 0x7c) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0x7c));
        }
        *(char **)(this + 0x7c) = __dest;
        *(wfilebuf **)(this + 0x80) = unaff_r7;
LAB_41ce46c0:
        *(char **)(this + 0x84) = __dest;
        pcVar8 = __dest + unaff_r10;
        *(char **)(this + 0x88) = pcVar8;
        *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x4c);
        *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x50);
        if (uVar9 != 0) goto LAB_41ce471e;
        local_24 = *(wchar_t **)(this + 4);
        if (pcVar8 <= __dest) goto LAB_41ce448c;
LAB_41ce44e2:
        pwVar2 = (wchar_t *)
                 (**(code **)(**(int **)(this + 0x78) + 0x10))
                           (*(int **)(this + 0x78),this + 0x4c,__dest,pcVar8,this + 0x84,local_24,
                            local_24 + (int)pwVar10,&local_24);
        if (pwVar2 == (wchar_t *)0x3) break;
        iVar1 = (int)local_24 - *(int *)(this + 4);
        pwVar12 = (wfilebuf *)(iVar1 >> 2);
        if (pwVar2 == (wchar_t *)0x2) {
          if (iVar1 < 1) {
            if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
            }
            uVar6 = *(undefined4 *)(this + 0x5c);
            *(undefined4 *)(this + 0x10) = 0;
            *(undefined4 *)(this + 0x14) = 0;
            *(undefined4 *)(this + 0x18) = 0;
            *(undefined4 *)(this + 4) = uVar6;
            *(undefined4 *)(this + 8) = uVar6;
            *(undefined4 *)(this + 0xc) = uVar6;
            this[0x65] = (wfilebuf)0x0;
            return (wchar_t *)0xffffffff;
          }
          goto LAB_41ce4652;
        }
        uVar4 = uVar9;
        pwVar11 = pwVar2;
        if (iVar1 != 0) {
          uVar4 = 1;
        }
      }
      pcVar8 = *(char **)(this + 0x88);
      __s1 = *(wchar_t **)(this + 4);
    } while( true );
  }
  if (uVar9 != 0) {
LAB_41ce45ce:
    uVar6 = *(undefined4 *)(this + 0x5c);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    if (pwVar11 != (wchar_t *)0x1) {
      pwVar2 = (wchar_t *)0xffffffff;
    }
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 4) = uVar6;
    *(undefined4 *)(this + 8) = uVar6;
    *(undefined4 *)(this + 0xc) = uVar6;
    this[0x65] = (wfilebuf)0x0;
    if (pwVar11 != (wchar_t *)0x1) {
      return pwVar2;
    }
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
  }
  goto LAB_41ce4494;
LAB_41ce471e:
  pwVar11 = (wchar_t *)0x0;
  goto LAB_41ce449e;
}
