// 功能：实现 underflow：处理相关业务逻辑；调用 std::filebuf::underflow、__throw_bad_cast、xsgetn、operator_new__、operator_delete__，使用字符串 "basic_filebuf::underflow codecvt::max_length(…"，并访问全局量 LAB_41ce41c0，根据条件分支处理。
// 名称：underflow
// 地址：0x41ce4038
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::underflow() */

void * __thiscall std::filebuf::underflow(filebuf *this)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  int unaff_r8;
  char *unaff_r9;
  size_t __n;
  void *__dest;
  void *local_24;

  if (-1 < *(int *)(this + 0x40) << 0x1c) {
    return (void *)0xffffffff;
  }
  if (this[0x66] == (filebuf)0x0) {
    pbVar5 = *(byte **)(this + 8);
    if (this[0x70] != (filebuf)0x0) goto LAB_41ce41c0;
LAB_41ce405e:
    if (pbVar5 < *(byte **)(this + 0xc)) {
      return (void *)(uint)*pbVar5;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
    if (iVar1 == -1) {
      return (void *)0xffffffff;
    }
    pbVar5 = *(byte **)(this + 0x5c);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x66] = (filebuf)0x0;
    *(byte **)(this + 4) = pbVar5;
    *(byte **)(this + 8) = pbVar5;
    *(byte **)(this + 0xc) = pbVar5;
    if (this[0x70] == (filebuf)0x0) goto LAB_41ce405e;
LAB_41ce41c0:
    pbVar9 = *(byte **)(this + 0x68);
    if (*(byte **)(this + 4) != pbVar5) {
      pbVar9 = pbVar9 + 1;
    }
    *(byte **)(this + 0x68) = pbVar9;
    *(byte **)(this + 0xc) = *(byte **)(this + 0x6c);
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
    *(byte **)(this + 8) = pbVar9;
    this[0x70] = (filebuf)0x0;
    if (pbVar9 < *(byte **)(this + 0x6c)) {
      return (void *)(uint)*pbVar9;
    }
  }
  uVar8 = *(uint *)(this + 0x60);
  if (uVar8 < 2) {
    uVar8 = 2;
  }
  pcVar10 = (char *)(uVar8 - 1);
  if (*(int **)(this + 0x74) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar1 = (**(code **)(**(int **)(this + 0x74) + 0x18))();
  if (iVar1 != 0) {
    unaff_r9 = (char *)__basic_file<char>::xsgetn
                                 ((__basic_file<char> *)(this + 0x38),*(char **)(this + 4),
                                  (int)pcVar10);
    if (unaff_r9 == (char *)0x0) {
      uVar4 = *(undefined4 *)(this + 0x5c);
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      this[0x65] = (filebuf)0x0;
      *(undefined4 *)(this + 4) = uVar4;
      *(undefined4 *)(this + 8) = uVar4;
      *(undefined4 *)(this + 0xc) = uVar4;
      return (void *)0xffffffff;
    }
    if ((int)unaff_r9 < 1) goto LAB_41ce428c;
LAB_41ce42a0:
    pbVar5 = *(byte **)(this + 0x5c);
    this[0x65] = (filebuf)0x1;
    if (*(int *)(this + 0x40) << 0x1c < 0) {
      *(byte **)(this + 4) = pbVar5;
      *(byte **)(this + 8) = pbVar5;
      *(byte **)(this + 0xc) = pbVar5 + (int)unaff_r9;
    }
    else {
      *(byte **)(this + 4) = pbVar5;
      *(byte **)(this + 8) = pbVar5;
      *(byte **)(this + 0xc) = pbVar5;
    }
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    return (void *)(uint)*pbVar5;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x74) + 0x14))();
  if (iVar1 < 1) {
    iVar1 = (**(code **)(**(int **)(this + 0x74) + 0x20))();
    pcVar11 = (char *)((uVar8 - 2) + iVar1);
    pcVar6 = pcVar10;
  }
  else {
    pcVar11 = (char *)((int)pcVar10 * iVar1);
    pcVar6 = pcVar11;
  }
  __n = *(int *)(this + 0x84) - (int)*(void **)(this + 0x80);
  if ((int)__n < (int)pcVar6) {
    uVar8 = (int)pcVar6 - __n;
  }
  else {
    uVar8 = 0;
  }
  if ((this[0x65] == (filebuf)0x0) || (*(int *)(this + 0xc) != *(int *)(this + 4))) {
    if ((int)pcVar11 <= *(int *)(this + 0x7c)) {
      if (__n != 0) goto LAB_41ce434c;
LAB_41ce40ce:
      pcVar6 = *(char **)(this + 0x78);
      *(char **)(this + 0x80) = pcVar6;
      *(char **)(this + 0x84) = pcVar6;
      *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x4c);
      *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x50);
      if (uVar8 != 0) goto LAB_41ce432c;
      goto LAB_41ce40ea;
    }
    unaff_r9 = operator_new__((uint)pcVar11);
    if (__n != 0) goto LAB_41ce4394;
LAB_41ce42f2:
    if (*(void **)(this + 0x78) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x78));
    }
    *(char **)(this + 0x78) = unaff_r9;
    *(char **)(this + 0x7c) = pcVar11;
  }
  else {
    if (__n == 0) {
      if ((int)pcVar11 <= *(int *)(this + 0x7c)) goto LAB_41ce40ce;
      unaff_r9 = operator_new__((uint)pcVar11);
      goto LAB_41ce42f2;
    }
    if (*(int *)(this + 0x7c) < (int)pcVar11) {
      uVar8 = 0;
      unaff_r9 = operator_new__((uint)pcVar11);
LAB_41ce4394:
      memcpy(unaff_r9,*(void **)(this + 0x80),__n);
      goto LAB_41ce42f2;
    }
    uVar8 = 0;
LAB_41ce434c:
    memmove(*(void **)(this + 0x78),*(void **)(this + 0x80),__n);
    unaff_r9 = *(char **)(this + 0x78);
  }
  *(char **)(this + 0x80) = unaff_r9;
  pcVar6 = unaff_r9 + __n;
  *(char **)(this + 0x84) = pcVar6;
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x4c);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x50);
  if (uVar8 != 0) {
LAB_41ce432c:
    unaff_r8 = 0;
    goto LAB_41ce40fc;
  }
  local_24 = *(void **)(this + 4);
  if (unaff_r9 < pcVar6) goto LAB_41ce413e;
LAB_41ce40ea:
  pcVar6 = *(char **)(this + 0x84);
  unaff_r8 = 0;
  do {
    while( true ) {
      uVar8 = 1;
      __n = (int)pcVar6 - *(int *)(this + 0x78);
LAB_41ce40fc:
      if (*(int *)(this + 0x7c) < (int)(__n + uVar8)) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
      }
      pvVar2 = (void *)__basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x38),pcVar6,uVar8);
      if (pvVar2 == (void *)0x0) {
        uVar8 = 1;
      }
      else {
        if (pvVar2 == (void *)0xffffffff) goto LAB_41ce428c;
        uVar8 = 0;
      }
      unaff_r9 = *(char **)(this + 0x80);
      pcVar6 = (char *)(*(int *)(this + 0x84) + (int)pvVar2);
      __dest = *(void **)(this + 4);
      *(char **)(this + 0x84) = pcVar6;
      local_24 = __dest;
      if (pcVar6 <= unaff_r9) break;
LAB_41ce413e:
      unaff_r8 = (**(code **)(**(int **)(this + 0x74) + 0x10))
                           (*(int **)(this + 0x74),this + 0x4c,unaff_r9,pcVar6,this + 0x80,local_24,
                            (char *)((int)local_24 + (int)pcVar10),&local_24);
      if (unaff_r8 == 3) {
        pcVar6 = *(char **)(this + 0x84);
        __dest = *(void **)(this + 4);
        pvVar2 = (void *)0x3;
LAB_41ce423c:
        pcVar11 = *(char **)(this + 0x78);
        unaff_r9 = pcVar6 + -(int)pcVar11;
        if (pcVar10 < unaff_r9) {
          unaff_r9 = pcVar10;
LAB_41ce426a:
          pvVar2 = memcpy(__dest,pcVar11,(size_t)unaff_r9);
          pcVar11 = unaff_r9 + *(int *)(this + 0x78);
        }
        else if (unaff_r9 != (char *)0x0) goto LAB_41ce426a;
        uVar7 = uVar8;
        if (unaff_r9 != (char *)0x0) {
          uVar7 = 1;
        }
        unaff_r8 = 3;
        *(char **)(this + 0x80) = pcVar11;
      }
      else {
        unaff_r9 = (char *)((int)local_24 - *(int *)(this + 4));
        if (unaff_r8 == 2) {
          if ((int)unaff_r9 < 1) {
            if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
            }
            uVar4 = *(undefined4 *)(this + 0x5c);
            *(undefined4 *)(this + 0x10) = 0;
            *(undefined4 *)(this + 0x14) = 0;
            *(undefined4 *)(this + 0x18) = 0;
            *(undefined4 *)(this + 4) = uVar4;
            *(undefined4 *)(this + 8) = uVar4;
            *(undefined4 *)(this + 0xc) = uVar4;
            this[0x65] = (filebuf)0x0;
            return (void *)0xffffffff;
          }
          goto LAB_41ce42a0;
        }
        pvVar2 = local_24;
        uVar7 = uVar8;
        if (unaff_r9 != (char *)0x0) {
          uVar7 = 1;
        }
      }
      if (uVar7 != 0) goto LAB_41ce429a;
      pcVar6 = *(char **)(this + 0x84);
    }
    if (unaff_r8 == 3) goto LAB_41ce423c;
  } while (uVar8 == 0);
LAB_41ce420a:
  uVar4 = *(undefined4 *)(this + 0x5c);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  if (unaff_r8 != 1) {
    pvVar2 = (void *)0xffffffff;
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(this + 8) = uVar4;
  *(undefined4 *)(this + 0xc) = uVar4;
  this[0x65] = (filebuf)0x0;
  if (unaff_r8 != 1) {
    return pvVar2;
  }
                    /* WARNING: Subroutine does not return */
  __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
LAB_41ce429a:
  if (0 < (int)unaff_r9) goto LAB_41ce42a0;
  if (uVar8 != 0) goto LAB_41ce420a;
LAB_41ce428c:
  piVar3 = __errno_location();
  pvVar2 = (void *)__throw_ios_failure("basic_filebuf::underflow error reading the file",*piVar3);
  goto LAB_41ce429a;
}
