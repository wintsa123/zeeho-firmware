// 功能：实现 _fusion_event_dispatcher_process_reactions：解析输入并执行相应处理流程；调用 direct_mutex_lock、direct_mutex_unlock、direct_calloc、software_udf、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_fusion_event_dispatcher_process_reactions
// 地址：0x14268
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
_fusion_event_dispatcher_process_reactions
          (int param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t param_5)

{
  byte *pbVar1;
  code *pcVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  void **ppvVar16;
  void **ppvVar17;
  void *local_5c [7];
  size_t local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  void *local_2c [2];

  iVar14 = param_1 + 0x240;
  local_40 = param_5;
  local_2c[0] = (void *)0x0;
  local_5c[1] = (void *)0x0;
  local_5c[2] = (void *)0x0;
  local_3c = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_5c[0] = (void *)0x1;
  local_5c[4] = (void *)0x1;
  local_5c[3] = (void *)param_2;
  local_5c[5] = (void *)param_3;
  local_5c[6] = param_4;
  direct_mutex_lock(iVar14);
  if (*(char *)(param_1 + 0x18) != '\0') {
    direct_mutex_unlock(iVar14);
    return 0x192fa3bd;
  }
  iVar15 = *(int *)(param_1 + 0x2b8);
  if (*(int *)(param_1 + 0x2b8) == 0) {
    iVar15 = direct_calloc(1,0x10024);
    iVar7 = *(int *)(param_1 + 0x2b8);
    *(undefined4 *)(iVar15 + 4) = 0;
    if (iVar7 == 0) {
      *(int *)(iVar15 + 8) = iVar15;
      *(int *)(param_1 + 0x2b8) = iVar15;
      if (iVar15 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0x143c8);
        (*pcVar2)();
      }
    }
    else {
      iVar12 = *(int *)(iVar7 + 8);
      *(int *)(iVar15 + 8) = iVar12;
      *(int *)(iVar7 + 8) = iVar15;
      *(int *)(iVar12 + 4) = iVar15;
      iVar15 = iVar7;
    }
  }
  iVar15 = *(int *)(iVar15 + 8);
  iVar12 = iVar15 + 0x10000;
  iVar7 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar15 + 0xb);
  if (0x10000 < (int)(iVar7 + 0x34 + param_5)) {
    pbVar1 = Elf32_Ehdr_00010000.e_ident_pad + iVar15 + 0xf;
    pbVar1[0] = 1;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    iVar15 = direct_calloc(1,0x10024);
    iVar7 = *(int *)(param_1 + 0x2b8);
    *(undefined4 *)(iVar15 + 4) = 0;
    if (iVar7 == 0) {
      iVar12 = iVar15 + 0x10000;
      *(int *)(iVar15 + 8) = iVar15;
      *(int *)(param_1 + 0x2b8) = iVar15;
      iVar7 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar15 + 0xb);
    }
    else {
      iVar9 = *(int *)(iVar7 + 8);
      iVar12 = iVar15 + 0x10000;
      *(int *)(iVar15 + 8) = iVar9;
      *(int *)(iVar7 + 8) = iVar15;
      iVar7 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar15 + 0xb);
      *(int *)(iVar9 + 4) = iVar15;
    }
  }
  ppvVar16 = local_5c;
  puVar13 = (undefined4 *)(iVar15 + iVar7 + 0x10);
  puVar10 = puVar13;
  do {
    puVar11 = puVar10 + 4;
    pvVar3 = *ppvVar16;
    pvVar5 = ppvVar16[1];
    pvVar6 = ppvVar16[2];
    pvVar8 = ppvVar16[3];
    ppvVar17 = ppvVar16 + 4;
    ppvVar16 = ppvVar16 + 4;
    *puVar10 = pvVar3;
    puVar10[1] = pvVar5;
    puVar10[2] = pvVar6;
    puVar10[3] = pvVar8;
    puVar10 = puVar11;
  } while (ppvVar17 != local_2c);
  *puVar11 = *ppvVar16;
  iVar7 = *(int *)(iVar12 + 0x14);
  *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
  iVar9 = iVar7 + 0x34;
  *(int *)(iVar12 + 0x14) = iVar9;
  if (param_5 != 0) {
    pvVar3 = (void *)(iVar7 + 0x44 + iVar15);
    puVar13[6] = pvVar3;
    memcpy(pvVar3,param_4,param_5);
    iVar9 = *(int *)(iVar12 + 0x14) + param_5;
  }
  *(uint *)(iVar12 + 0x14) = iVar9 + 3U & 0xfffffffc;
  iVar15 = pthread_cond_signal((pthread_cond_t *)(param_1 + 600));
  if (iVar15 != 0) {
    piVar4 = __errno_location();
    errno2result(*piVar4);
  }
  direct_mutex_unlock(iVar14);
  return 0;
}
