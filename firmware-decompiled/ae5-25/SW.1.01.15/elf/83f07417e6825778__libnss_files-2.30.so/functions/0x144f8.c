// 功能：实现 _nss_files_setnetgrent：处理相关业务逻辑；调用 fopen、coprocessor_movefromRt、strlen、__getdelim、strncmp，使用字符串 "/etc/netgroup"，并访问全局量 LAB_000145f0，根据条件分支处理。
// 名称：_nss_files_setnetgrent
// 地址：0x144f8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setnetgrent(char *param_1,int param_2)

{
  bool bVar1;
  FILE *__stream;
  size_t __n;
  __ssize_t _Var2;
  int iVar3;
  ushort **ppuVar4;
  void *pvVar5;
  size_t sVar6;
  int *piVar7;
  int iVar8;
  char *__ptr;
  undefined4 uVar9;
  uint uVar10;
  void *__ptr_00;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_30;
  size_t local_2c [2];

  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  __stream = fopen("/etc/netgroup","rce");
  if (__stream == (FILE *)0x0) {
    piVar7 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*piVar7 != 0xb) {
      return 0xffffffff;
    }
    uVar9 = 0xfffffffe;
  }
  else {
    local_30 = (char *)0x0;
    local_2c[0] = 0;
    __n = strlen(param_1);
    uVar10 = __stream->_flags;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x10);
    __stream->_flags = uVar10 | 0x8000;
    while ((uVar10 & 0x10) == 0) {
      _Var2 = __getdelim(&local_30,local_2c,10,__stream);
      __ptr = local_30;
      if (_Var2 < 0) break;
      bVar1 = false;
      if ((int)__n < _Var2) {
        iVar3 = strncmp(local_30,param_1,__n);
        if ((iVar3 == 0) &&
           (ppuVar4 = __ctype_b_loc(), (int)((uint)(*ppuVar4)[(byte)__ptr[__n]] << 0x12) < 0)) {
          __ptr_00 = *(void **)(param_2 + 0x10);
          iVar3 = _Var2 * 2 - __n;
          if (iVar3 < 0x200) {
            sVar6 = *(int *)(param_2 + 0x14) + 0x200;
          }
          else {
            sVar6 = *(int *)(param_2 + 0x14) + iVar3;
          }
          iVar3 = *(int *)(param_2 + 0x18);
          *(size_t *)(param_2 + 0x14) = sVar6;
          pvVar5 = realloc(__ptr_00,sVar6);
          *(void **)(param_2 + 0x10) = pvVar5;
          if (pvVar5 != (void *)0x0) {
            pvVar5 = (void *)((int)pvVar5 + (iVar3 - (int)__ptr_00));
            *(void **)(param_2 + 0x18) = pvVar5;
            memcpy(pvVar5,local_30 + __n + 1,_Var2 - __n);
            *(size_t *)(param_2 + 0x18) = ((_Var2 - __n) - 1) + *(int *)(param_2 + 0x18);
            __ptr = local_30;
            if (_Var2 != 1) {
              bVar1 = true;
              goto LAB_000145f0;
            }
LAB_00014650:
            *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x10);
            *(undefined4 *)(param_2 + 0x1c) = 1;
            free(__ptr);
            fclose(__stream);
            return 1;
          }
LAB_000146e2:
          free(__ptr_00);
          free(local_30);
          uVar9 = 0xffffffff;
          fclose(__stream);
          goto LAB_0001462e;
        }
        if (_Var2 != 1) goto LAB_000145f0;
LAB_00014618:
        uVar10 = __stream->_flags;
      }
      else {
        if (1 < _Var2) {
LAB_000145ee:
          while( true ) {
            __ptr = local_30;
LAB_000145f0:
            if ((__ptr[_Var2 + -1] != '\n') || (__ptr[_Var2 + -2] != '\\')) {
              if (bVar1) goto LAB_00014650;
              goto LAB_00014618;
            }
            if (bVar1) break;
            _Var2 = __getdelim(&local_30,local_2c,10,__stream);
            if ((_Var2 < 1) || (_Var2 == 1)) goto LAB_00014618;
          }
          *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + -2;
          _Var2 = __getdelim(&local_30,local_2c,10,__stream);
          if (0 < _Var2) {
            __ptr_00 = *(void **)(param_2 + 0x10);
            iVar3 = *(int *)(param_2 + 0x18) - (int)__ptr_00;
            if (_Var2 < 0x1fd) {
              iVar8 = 0x200;
            }
            else {
              iVar8 = _Var2 + 3;
            }
            sVar6 = *(int *)(param_2 + 0x14) + iVar8;
            *(size_t *)(param_2 + 0x14) = sVar6;
            pvVar5 = realloc(__ptr_00,sVar6);
            *(void **)(param_2 + 0x10) = pvVar5;
            if (pvVar5 == (void *)0x0) goto LAB_000146e2;
            *(int *)(param_2 + 0x18) = (int)pvVar5 + iVar3 + 1;
            *(undefined1 *)((int)pvVar5 + iVar3) = 0x20;
            memcpy(*(void **)(param_2 + 0x18),local_30,_Var2 + 1);
            *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + _Var2;
            if (_Var2 != 1) goto LAB_000145ee;
          }
          __ptr = local_30;
          goto LAB_00014650;
        }
        uVar10 = __stream->_flags;
      }
    }
    uVar9 = 0;
    free(local_30);
    fclose(__stream);
LAB_0001462e:
    free(*(void **)(param_2 + 0x10));
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return uVar9;
}
