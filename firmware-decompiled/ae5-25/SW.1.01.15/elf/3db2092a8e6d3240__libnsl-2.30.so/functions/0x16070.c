// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gettimeofday、coprocessor_movefromRt、__xstat64、__pthread_mutex_lock、strcmp，使用字符串 "/var/nis/NIS_COLD_START"，并访问全局量 DAT_0002e2ac，根据条件分支处理。
// 名称：FUN_00016070
// 地址：0x16070
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

xdr_op FUN_00016070(char *param_1,int param_2,int *param_3,int param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  directory_obj *__dirobj;
  name_pos nVar4;
  fd_result *pfVar5;
  directory_obj *__dirobj_00;
  u_long __size;
  size_t sVar6;
  int *piVar7;
  uint32_t uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  _func_6239 *p_Var12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  void *pvVar18;
  undefined4 *puVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  xdr_op local_cc;
  timeval local_b0;
  XDR local_a8;
  undefined1 auStack_90 [80];
  int local_40;

  if (param_1 == (char *)0x0) {
    return 0x11;
  }
  if (*param_3 != 0) {
    return 0;
  }
  gettimeofday(&local_b0,(__timezone_ptr_t)0x0);
  if ((param_5 & 0x10) == 0) {
    puVar19 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar10 = *puVar19;
    iVar2 = __xstat64(3,"/var/nis/NIS_COLD_START",(stat64 *)auStack_90);
    if (iVar2 < 0) {
      local_40 = DAT_0002e2ac + 1;
    }
    *puVar19 = uVar10;
    __pthread_mutex_lock(&DAT_0002e2b0);
    iVar11 = 0;
    puVar19 = &DAT_0002e268;
    iVar2 = local_40;
    do {
      puVar19 = puVar19 + 1;
      piVar7 = (int *)*puVar19;
      if (piVar7 != (int *)0x0) {
        if ((iVar2 == DAT_0002e2ac) && (local_b0.tv_sec <= piVar7[5])) {
          if (param_2 == *piVar7) {
            iVar15 = strcmp((char *)(piVar7 + 6),param_1);
            if (iVar15 == 0) {
              pvVar18 = calloc(1,0x1c);
              if (pvVar18 == (void *)0x0) {
                iVar15 = -1;
                iVar17 = -1;
              }
              else {
                pvVar3 = rawmemchr(piVar7 + 6,0);
                xdrmem_create(&local_a8,(caddr_t)((int)pvVar3 + 8U & 0xfffffff8),piVar7[2],
                              XDR_DECODE);
                iVar2 = FUN_00017570(&local_a8,pvVar18);
                p_Var12 = (local_a8.x_ops)->x_destroy;
                if (iVar2 == 0) {
                  if (p_Var12 != (_func_6239 *)0x0) {
                    (*p_Var12)(&local_a8);
                  }
                  iVar15 = -1;
                  free(pvVar18);
                  iVar17 = -1;
                  free((void *)(&DAT_0002e26c)[iVar11]);
                  (&DAT_0002e26c)[iVar11] = 0;
                  iVar2 = local_40;
                  pvVar18 = (void *)0x0;
                }
                else {
                  if (p_Var12 != (_func_6239 *)0x0) {
                    (*p_Var12)(&local_a8);
                  }
                  iVar17 = *(int *)((&DAT_0002e26c)[iVar11] + 0xc);
                  iVar15 = *(int *)((&DAT_0002e26c)[iVar11] + 0x10);
                  iVar2 = local_40;
                }
              }
              goto LAB_00016232;
            }
          }
        }
        else {
          free(piVar7);
          *puVar19 = 0;
          iVar2 = local_40;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x10);
    iVar15 = -1;
    iVar17 = -1;
    pvVar18 = (void *)0x0;
LAB_00016232:
    DAT_0002e2ac = iVar2;
    __pthread_mutex_unlock(&DAT_0002e2b0);
    *param_3 = (int)pvVar18;
  }
  else {
    pvVar18 = (void *)*param_3;
    iVar15 = -1;
    iVar17 = -1;
  }
  if (pvVar18 != (void *)0x0) {
    uVar10 = *(undefined4 *)((int)pvVar18 + 8);
    if (((int)(param_5 << 0x1a) < 0) && (uVar10 = 1, iVar17 != 0)) {
      iVar15 = -1;
      uVar10 = 1;
      iVar17 = -1;
    }
    iVar2 = __nisbind_create(param_4,*(undefined4 *)((int)pvVar18 + 0xc),uVar10,iVar17,iVar15,
                             param_5);
    if (iVar2 == 0) {
      return 0;
    }
    nis_free_directory((directory_obj *)*param_3);
    *param_3 = 0;
    return iVar2;
  }
  puVar19 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar10 = *puVar19;
  __dirobj = readColdStartFile();
  *param_3 = (int)__dirobj;
  *puVar19 = uVar10;
  if (__dirobj == (directory_obj *)0x0) {
    return 0x29;
  }
  pcVar9 = param_1;
  if (param_2 != 0) {
    pcVar9 = (char *)FUN_00018b90(param_1);
    __dirobj = (directory_obj *)*param_3;
  }
  nVar4 = nis_dir_cmp(pcVar9,__dirobj->do_name);
  __dirobj_00 = __dirobj;
  if (nVar4 != SAME_NAME) {
    pfVar5 = __nis_finddirectory(__dirobj,pcVar9);
    if (pfVar5 != (fd_result *)0x0) {
      if ((pfVar5->status == NIS_SUCCESS) &&
         (__dirobj_00 = calloc(1,0x1c), __dirobj_00 != (directory_obj *)0x0)) {
        xdrmem_create((XDR *)auStack_90,(pfVar5->dir_data).dir_data_val,
                      (pfVar5->dir_data).dir_data_len,XDR_DECODE);
        FUN_00017570((XDR *)auStack_90,__dirobj_00);
        if (*(_func_6239 **)(auStack_90._4_4_ + 0x1c) != (_func_6239 *)0x0) {
          (**(_func_6239 **)(auStack_90._4_4_ + 0x1c))((XDR *)auStack_90);
        }
        iVar2 = strcmp(__dirobj->do_name,__dirobj_00->do_name);
        if (iVar2 == 0) {
          __free_fdresult(pfVar5);
          nis_free_directory(__dirobj);
          goto LAB_00016288;
        }
        nis_free_directory(__dirobj_00);
      }
      __free_fdresult(pfVar5);
    }
    __dirobj_00 = (directory_obj *)FUN_00015850(pcVar9,*param_3,&local_a8);
    if (__dirobj_00 == (directory_obj *)0x0) {
      local_cc = local_a8.x_op;
      if (local_a8.x_op == XDR_ENCODE) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x16514);
        (*pcVar1)();
      }
      goto LAB_000162f4;
    }
  }
LAB_00016288:
  if ((int)(param_5 << 0x1a) < 0) {
    local_cc = __nisbind_create(param_4,(__dirobj_00->do_servers).do_servers_val,1,0xffffffff,
                                0xffffffff,param_5);
    if (local_cc != XDR_ENCODE) goto LAB_0001632c;
    if ((__dirobj_00->do_servers).do_servers_len == 1) goto LAB_000162ac;
  }
  else {
    local_cc = __nisbind_create(param_4,(__dirobj_00->do_servers).do_servers_val,
                                (__dirobj_00->do_servers).do_servers_len,0xffffffff,0xffffffff,
                                param_5);
    if (local_cc != XDR_ENCODE) {
LAB_0001632c:
      nis_free_directory(__dirobj_00);
      __dirobj_00 = (directory_obj *)0x0;
      goto LAB_000162f4;
    }
LAB_000162ac:
    iVar17 = *(int *)(param_4 + 0xc);
    iVar15 = *(int *)(param_4 + 0x10);
  }
  if ((param_5 & 0x10) == 0) {
    __size = xdr_sizeof(FUN_00017570 + 1,__dirobj_00);
    sVar6 = strlen(param_1);
    piVar7 = calloc(1,__size + sVar6 + 0x20);
    if (piVar7 != (int *)0x0) {
      uVar8 = __dirobj_00->do_ttl;
      *piVar7 = param_2;
      piVar7[1] = 1;
      piVar7[5] = local_b0.tv_sec + uVar8;
      piVar7[2] = __size;
      piVar7[3] = iVar17;
      piVar7[4] = iVar15;
      pcVar9 = __stpcpy((char *)(piVar7 + 6),param_1);
      xdrmem_create((XDR *)auStack_90,(caddr_t)((uint)(pcVar9 + 8) & 0xfffffff8),__size,XDR_ENCODE);
      iVar2 = FUN_00017570((XDR *)auStack_90,__dirobj_00);
      p_Var12 = *(_func_6239 **)(auStack_90._4_4_ + 0x1c);
      if (iVar2 != 0) {
        if (p_Var12 != (_func_6239 *)0x0) {
          (*p_Var12)((XDR *)auStack_90);
        }
        __pthread_mutex_lock(&DAT_0002e2b0);
        piVar16 = &DAT_0002e26c;
        pvVar18 = (void *)0x0;
        if (DAT_0002e26c != 0) {
          piVar13 = &DAT_0002e26c;
          iVar2 = 1;
          piVar16 = &DAT_0002e26c;
          do {
            piVar13 = piVar13 + 1;
            iVar11 = *piVar13;
            if (iVar11 == 0) {
              piVar16 = &DAT_0002e26c + iVar2;
              pvVar18 = (void *)(&DAT_0002e26c)[iVar2];
              goto LAB_0001643a;
            }
            iVar17 = *piVar16;
            iVar15 = *(int *)(iVar11 + 4);
            iVar14 = *(int *)(iVar17 + 4);
            if (iVar14 != iVar15 && iVar15 <= iVar14) {
              piVar16 = piVar13;
            }
            if (((iVar14 <= iVar15) && (iVar14 == iVar15)) &&
               (*(int *)(iVar11 + 0x14) < *(int *)(iVar17 + 0x14))) {
              piVar16 = piVar13;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 0x10);
          pvVar18 = (void *)*piVar16;
        }
LAB_0001643a:
        *piVar16 = (int)piVar7;
        __pthread_mutex_unlock(&DAT_0002e2b0);
        local_cc = XDR_ENCODE;
        free(pvVar18);
        goto LAB_000162f4;
      }
      if (p_Var12 != (_func_6239 *)0x0) {
        (*p_Var12)((XDR *)auStack_90);
      }
      free(piVar7);
    }
  }
  local_cc = XDR_ENCODE;
LAB_000162f4:
  *param_3 = (int)__dirobj_00;
  return local_cc;
}
