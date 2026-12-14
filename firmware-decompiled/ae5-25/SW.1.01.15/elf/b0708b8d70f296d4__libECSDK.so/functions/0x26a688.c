// 功能：实现 underflow：处理相关业务逻辑；调用 std::filebuf::underflow、__throw_bad_cast、xsgetn、__throw_ios_failure、memmove，使用字符串 "basic_filebuf::underflow incomplete character…"，并访问全局量 LAB_0026a6ae，根据条件分支处理。
// 名称：underflow
// 地址：0x26a688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::underflow() */

void * __thiscall std::filebuf::underflow(filebuf *this)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  void *__src;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  char *__dest;
  size_t __n;
  void *__dest_00;
  int iVar11;
  uint uVar12;
  uint uVar13;
  void *pvVar14;
  void *local_2c [2];

  if (-1 < *(int *)(this + 0x40) << 0x1c) {
    return (void *)0xffffffff;
  }
  if (this[0x66] == (filebuf)0x0) {
    pbVar6 = *(byte **)(this + 8);
    pbVar8 = pbVar6;
    if (this[0x70] == (filebuf)0x0) goto LAB_0026a6ae;
LAB_0026a82a:
    pbVar8 = *(byte **)(this + 0x68);
    pbVar5 = *(byte **)(this + 0x6c);
    this[0x70] = (filebuf)0x0;
    if (*(byte **)(this + 4) != pbVar6) {
      pbVar8 = pbVar8 + 1;
    }
    *(byte **)(this + 0x68) = pbVar8;
    *(byte **)(this + 8) = pbVar8;
    *(byte **)(this + 0xc) = pbVar5;
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
  }
  else {
    iVar3 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
    if (iVar3 == -1) {
      return (void *)0xffffffff;
    }
    pbVar6 = *(byte **)(this + 0x5c);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x66] = (filebuf)0x0;
    *(byte **)(this + 4) = pbVar6;
    *(byte **)(this + 8) = pbVar6;
    *(byte **)(this + 0xc) = pbVar6;
    pbVar8 = pbVar6;
    if (this[0x70] != (filebuf)0x0) goto LAB_0026a82a;
LAB_0026a6ae:
    pbVar5 = *(byte **)(this + 0xc);
  }
  if (pbVar8 < pbVar5) {
LAB_0026a7f6:
    return (void *)(uint)*pbVar8;
  }
  uVar10 = *(uint *)(this + 0x60);
  if (uVar10 < 2) {
    uVar10 = 2;
  }
  uVar12 = uVar10 - 1;
  if (*(int **)(this + 0x74) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar3 = (**(code **)(**(int **)(this + 0x74) + 0x18))();
  if (iVar3 != 0) {
    uVar10 = __basic_file<char>::xsgetn
                       ((__basic_file<char> *)(this + 0x38),*(char **)(this + 4),uVar12);
    if (uVar10 == 0) {
      pvVar4 = (void *)0x0;
      pvVar14 = (void *)0x0;
LAB_0026a8ce:
      uVar9 = *(undefined4 *)(this + 0x5c);
      if (*(int *)(this + 0x40) << 0x1b < 0) {
        *(undefined4 *)(this + 4) = uVar9;
        *(undefined4 *)(this + 8) = uVar9;
        *(undefined4 *)(this + 0xc) = uVar9;
        *(undefined4 *)(this + 0x10) = 0;
        *(undefined4 *)(this + 0x14) = 0;
        *(undefined4 *)(this + 0x18) = 0;
        this[0x65] = (filebuf)0x0;
        return (void *)0xffffffff;
      }
LAB_0026a8d6:
      *(undefined4 *)(this + 4) = uVar9;
      *(undefined4 *)(this + 8) = uVar9;
      if (pvVar14 != (void *)0x1) {
        pvVar4 = (void *)0xffffffff;
      }
      *(undefined4 *)(this + 0xc) = uVar9;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      this[0x65] = (filebuf)0x0;
      if (pvVar14 != (void *)0x1) {
        return pvVar4;
      }
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
    }
    if ((int)uVar10 < 1) {
LAB_0026a7b0:
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow error reading the file");
    }
LAB_0026a7cc:
    pbVar8 = *(byte **)(this + 0x5c);
    if (*(int *)(this + 0x40) << 0x1c < 0) {
      *(byte **)(this + 4) = pbVar8;
      *(byte **)(this + 8) = pbVar8;
      *(byte **)(this + 0xc) = pbVar8 + uVar10;
    }
    else {
      *(byte **)(this + 4) = pbVar8;
      *(byte **)(this + 8) = pbVar8;
      *(byte **)(this + 0xc) = pbVar8;
    }
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x65] = (filebuf)0x1;
    goto LAB_0026a7f6;
  }
  iVar3 = (**(code **)(**(int **)(this + 0x74) + 0x14))();
  if (iVar3 < 1) {
    iVar3 = (**(code **)(**(int **)(this + 0x74) + 0x20))();
    uVar13 = (uVar10 - 2) + iVar3;
    uVar10 = uVar12;
  }
  else {
    uVar13 = uVar12 * iVar3;
    uVar10 = uVar13;
  }
  iVar3 = *(int *)(this + 0x7c);
  __n = *(int *)(this + 0x84) - (int)*(void **)(this + 0x80);
  if ((int)__n < (int)uVar10) {
    iVar11 = uVar10 - __n;
  }
  else {
    iVar11 = 0;
  }
  if ((this[0x65] == (filebuf)0x0) || (*(int *)(this + 0xc) != *(int *)(this + 4))) {
    if ((int)uVar13 <= iVar3) {
      __dest = *(char **)(this + 0x78);
      if (__n == 0) goto LAB_0026a716;
LAB_0026a926:
      memmove(__dest,*(void **)(this + 0x80),__n);
LAB_0026a92e:
      __dest = *(char **)(this + 0x78);
      goto LAB_0026a716;
    }
    __dest = operator_new__(uVar13);
    if (__n != 0) goto LAB_0026a958;
  }
  else if (__n == 0) {
    if ((int)uVar13 <= iVar3) goto LAB_0026a92e;
    __dest = operator_new__(uVar13);
  }
  else {
    if ((int)uVar13 <= iVar3) {
      __dest = *(char **)(this + 0x78);
      iVar11 = 0;
      goto LAB_0026a926;
    }
    iVar11 = 0;
    __dest = operator_new__(uVar13);
LAB_0026a958:
    memcpy(__dest,*(void **)(this + 0x80),__n);
  }
  if (*(void **)(this + 0x78) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x78));
  }
  *(char **)(this + 0x78) = __dest;
  *(uint *)(this + 0x7c) = uVar13;
LAB_0026a716:
  pcVar7 = __dest + __n;
  *(char **)(this + 0x84) = pcVar7;
  *(char **)(this + 0x80) = __dest;
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x4c);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x50);
  if (iVar11 != 0) {
    pvVar14 = (void *)0x0;
    goto LAB_0026a74c;
  }
  local_2c[0] = *(void **)(this + 4);
  bVar2 = false;
  if (pcVar7 <= __dest) {
    pvVar14 = (void *)0x0;
    goto LAB_0026a744;
  }
LAB_0026a85c:
  pvVar4 = (void *)(**(code **)(**(int **)(this + 0x74) + 0x10))
                             (*(int **)(this + 0x74),this + 0x4c,__dest,pcVar7,this + 0x80,
                              local_2c[0],(int)local_2c[0] + uVar12,local_2c);
  __dest_00 = *(void **)(this + 4);
  pvVar14 = pvVar4;
  if (pvVar4 != (void *)0x3) goto LAB_0026a78c;
  do {
    __src = *(void **)(this + 0x78);
    uVar10 = *(int *)(this + 0x84) - (int)__src;
    if (uVar12 < uVar10) {
      uVar10 = uVar12;
LAB_0026a8b2:
      pvVar4 = memcpy(__dest_00,__src,uVar10);
      __src = *(void **)(this + 0x78);
    }
    else if (uVar10 != 0) goto LAB_0026a8b2;
    bVar1 = bVar2;
    if (uVar10 != 0) {
      bVar1 = true;
    }
    *(uint *)(this + 0x80) = (int)__src + uVar10;
    if (bVar1) {
LAB_0026a7a6:
      if (0 < (int)uVar10) goto LAB_0026a7cc;
      if (!bVar2) goto LAB_0026a7b0;
      uVar9 = *(undefined4 *)(this + 0x5c);
      goto LAB_0026a8d6;
    }
LAB_0026a744:
    while( true ) {
      pcVar7 = *(char **)(this + 0x84);
      iVar11 = 1;
      __dest = *(char **)(this + 0x78);
LAB_0026a74c:
      if (*(int *)(this + 0x7c) < (int)(pcVar7 + (iVar11 - (int)__dest))) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
      }
      pvVar4 = (void *)__basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x38),pcVar7,iVar11)
      ;
      if (pvVar4 == (void *)0x0) {
        bVar2 = true;
      }
      else {
        if (pvVar4 == (void *)0xffffffff) goto LAB_0026a7b0;
        bVar2 = false;
      }
      __dest = *(char **)(this + 0x80);
      __dest_00 = *(void **)(this + 4);
      pcVar7 = (char *)(*(int *)(this + 0x84) + (int)pvVar4);
      *(char **)(this + 0x84) = pcVar7;
      local_2c[0] = __dest_00;
      if (__dest < pcVar7) goto LAB_0026a85c;
      if (pvVar14 == (void *)0x3) break;
LAB_0026a78c:
      uVar10 = (int)local_2c[0] - (int)__dest_00;
      if (pvVar14 == (void *)0x2) {
        if (0 < (int)uVar10) goto LAB_0026a7cc;
        if (!bVar2) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
        }
        goto LAB_0026a8ce;
      }
      bVar1 = bVar2;
      if (uVar10 != 0) {
        bVar1 = true;
      }
      if (bVar1) goto LAB_0026a7a6;
    }
  } while( true );
}
