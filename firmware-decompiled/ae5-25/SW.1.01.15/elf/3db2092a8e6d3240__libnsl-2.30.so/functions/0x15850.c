// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nis_dir_cmp、FUN_00018b90、__nis_finddirectory、nis_free_directory、calloc，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015850
// 地址：0x15850
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

directory_obj * FUN_00015850(const_nis_name param_1,directory_obj *param_2,nis_error *param_3)

{
  int iVar1;
  name_pos nVar2;
  const_nis_name pcVar3;
  fd_result *pfVar4;
  void *pvVar5;
  directory_obj *pdVar6;
  size_t sVar7;
  char *__s;
  size_t sVar8;
  undefined1 *puVar9;
  nis_error nVar10;
  uint uVar11;
  char acStack_48 [4];
  undefined1 *local_44;
  XDR XStack_40;

  nVar2 = nis_dir_cmp(param_1,param_2->do_name);
  switch(nVar2) {
  case SAME_NAME:
    *param_3 = NIS_SUCCESS;
    break;
  case HIGHER_NAME:
  case NOT_SEQUENTIAL:
    pcVar3 = (const_nis_name)FUN_00018b90(param_2->do_name);
    pfVar4 = __nis_finddirectory(param_2,pcVar3);
    if (pfVar4 == (fd_result *)0x0) {
      nis_free_directory(param_2);
      *param_3 = NIS_NOMEMORY;
      param_2 = (directory_obj *)0x0;
    }
    else {
      nVar10 = pfVar4->status;
      *param_3 = nVar10;
      if (nVar10 == NIS_SUCCESS) {
        nis_free_directory(param_2);
        pvVar5 = calloc(1,0x1c);
        if (pvVar5 != (void *)0x0) {
          xdrmem_create(&XStack_40,(pfVar4->dir_data).dir_data_val,(pfVar4->dir_data).dir_data_len,
                        XDR_DECODE);
          FUN_00017570(&XStack_40,pvVar5);
          if ((XStack_40.x_ops)->x_destroy != (_func_6239 *)0x0) {
            (*(XStack_40.x_ops)->x_destroy)(&XStack_40);
          }
          __free_fdresult(pfVar4);
          pdVar6 = (directory_obj *)FUN_00015850(param_1,pvVar5,param_3);
          return pdVar6;
        }
        __free_fdresult(pfVar4);
        *param_3 = NIS_NOMEMORY;
        param_2 = (directory_obj *)0x0;
      }
      else {
        __free_fdresult(pfVar4);
      }
    }
    break;
  case LOWER_NAME:
    local_44 = acStack_48;
    sVar7 = strlen(param_1);
    uVar11 = sVar7 + 10 & 0xfffffff8;
    iVar1 = -uVar11;
    memcpy(acStack_48 + uVar11 * -2,param_1,sVar7 + 1);
    do {
      if (acStack_48[uVar11 * -2] == '\0') {
        nis_free_directory(param_2);
        return (directory_obj *)0x0;
      }
      nis_leaf_of_r(acStack_48 + uVar11 * -2,acStack_48 + iVar1,sVar7 + 3);
      __s = (char *)FUN_00018b90(acStack_48 + uVar11 * -2);
      sVar8 = strlen(__s);
      memmove(acStack_48 + uVar11 * -2,__s,sVar8 + 1);
      nVar2 = nis_dir_cmp(acStack_48 + uVar11 * -2,param_2->do_name);
    } while (nVar2 != SAME_NAME);
    puVar9 = rawmemchr(acStack_48 + iVar1,0);
    *puVar9 = 0x2e;
    strcpy(puVar9 + 1,acStack_48 + uVar11 * -2);
    pfVar4 = __nis_finddirectory(param_2,acStack_48 + iVar1);
    if (pfVar4 == (fd_result *)0x0) {
      nis_free_directory(param_2);
      *param_3 = NIS_NOMEMORY;
      param_2 = (directory_obj *)0x0;
    }
    else {
      nVar10 = pfVar4->status;
      *param_3 = nVar10;
      if (nVar10 == NIS_SUCCESS) {
        nis_free_directory(param_2);
        pvVar5 = calloc(1,0x1c);
        if (pvVar5 == (void *)0x0) {
          __free_fdresult(pfVar4);
          *param_3 = NIS_NOMEMORY;
          param_2 = (directory_obj *)0x0;
        }
        else {
          xdrmem_create(&XStack_40,(pfVar4->dir_data).dir_data_val,(pfVar4->dir_data).dir_data_len,
                        XDR_DECODE);
          FUN_00017570(&XStack_40,pvVar5);
          if ((XStack_40.x_ops)->x_destroy != (_func_6239 *)0x0) {
            (*(XStack_40.x_ops)->x_destroy)(&XStack_40);
          }
          __free_fdresult(pfVar4);
          param_2 = (directory_obj *)FUN_00015850(param_1,pvVar5,param_3);
        }
      }
      else {
        __free_fdresult(pfVar4);
      }
    }
    return param_2;
  case BAD_NAME:
    nis_free_directory(param_2);
    *param_3 = NIS_BADNAME;
    return (directory_obj *)0x0;
  default:
    nis_free_directory(param_2);
    *param_3 = NIS_FAIL;
    param_2 = (directory_obj *)0x0;
  }
  return param_2;
}
