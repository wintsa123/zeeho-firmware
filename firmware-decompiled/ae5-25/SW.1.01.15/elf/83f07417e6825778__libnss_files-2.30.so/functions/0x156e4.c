// 功能：实现 _nss_files_initgroups_dyn：处理相关业务逻辑；调用 fopen、coprocessor_movefromRt、fgetpos、__getdelim、free，使用字符串 "/etc/group"，并访问全局量 LAB_00015740，根据条件分支处理。
// 名称：_nss_files_initgroups_dyn
// 地址：0x156e4
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_files_initgroups_dyn
          (char *param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5,int param_6,
          int *param_7)

{
  undefined4 *puVar1;
  bool bVar2;
  FILE *__stream;
  __ssize_t _Var3;
  int iVar4;
  char *__s1;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_474;
  void *local_464;
  char *local_454;
  size_t local_450;
  fpos_t fStack_44c;
  undefined1 auStack_440 [8];
  int local_438;
  undefined4 *local_434;
  undefined1 *local_430;
  undefined4 uStack_42c;
  undefined1 auStack_428 [1028];

  __stream = fopen("/etc/group","rce");
  if (__stream == (FILE *)0x0) {
    piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*piVar5 == 0xc) {
      uVar7 = 0xfffffffe;
    }
    else {
      uVar7 = 0xffffffff;
    }
    *param_7 = *piVar5;
    return uVar7;
  }
  local_464 = (void *)*param_5;
  __stream->_flags = __stream->_flags | 0x8000;
  bVar2 = false;
  local_454 = (char *)0x0;
  local_450 = 0;
  uStack_42c = 0x400;
  local_430 = auStack_428;
LAB_00015740:
  do {
    fgetpos(__stream,&fStack_44c);
    _Var3 = __getdelim(&local_454,&local_450,10,__stream);
    if (_Var3 < 0) {
      if (__stream->_flags << 0x1b < 0) {
LAB_0001587c:
        uVar7 = 1;
      }
      else {
        bVar2 = true;
        piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (*piVar5 == 0xc) {
          uVar7 = 0xfffffffe;
        }
        else {
          uVar7 = 0xffffffff;
        }
        *param_7 = *piVar5;
      }
LAB_00015840:
      if (local_430 != auStack_428) {
        free(local_430);
      }
      free(local_454);
      fclose(__stream);
      if (!bVar2) {
        uVar7 = 0;
      }
      return uVar7;
    }
    iVar4 = _nss_files_parse_grent(local_454,auStack_440,local_430,uStack_42c,param_7);
    if (iVar4 == -1) {
      iVar4 = __libc_scratch_buffer_grow(&local_430);
      if (iVar4 == 0) {
LAB_0001586a:
        uVar7 = 0xfffffffe;
        *param_7 = 0xc;
        bVar2 = true;
        goto LAB_00015840;
      }
      fsetpos(__stream,&fStack_44c);
      goto LAB_00015740;
    }
    if ((0 < iVar4) && (local_474 = local_438, local_438 != param_2)) {
      __s1 = (char *)*local_434;
      puVar1 = local_434;
      while (__s1 != (char *)0x0) {
        iVar4 = strcmp(__s1,param_1);
        if (iVar4 == 0) {
          iVar4 = *param_3;
          if (iVar4 == *param_4) {
            if (param_6 < 1) {
              iVar6 = iVar4 << 1;
            }
            else {
              if (iVar4 == param_6) goto LAB_0001587c;
              iVar6 = iVar4 * 2;
              if (param_6 <= iVar4 * 2) {
                iVar6 = param_6;
              }
            }
            local_464 = realloc(local_464,iVar6 << 2);
            if (local_464 == (void *)0x0) goto LAB_0001586a;
            local_474 = local_438;
            *param_5 = local_464;
            *param_4 = iVar6;
            iVar4 = *param_3;
          }
          *(int *)((int)local_464 + iVar4 * 4) = local_474;
          bVar2 = true;
          *param_3 = iVar4 + 1;
          break;
        }
        puVar1 = puVar1 + 1;
        __s1 = (char *)*puVar1;
      }
    }
  } while( true );
}
