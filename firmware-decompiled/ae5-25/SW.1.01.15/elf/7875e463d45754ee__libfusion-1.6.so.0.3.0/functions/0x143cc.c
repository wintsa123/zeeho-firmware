// 功能：实现 _fusion_event_dispatcher_process_reactor_free：解析输入并执行相应处理流程；调用 direct_mutex_lock、direct_calloc、software_udf、pthread_cond_signal、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_fusion_event_dispatcher_process_reactor_free
// 地址：0x143cc
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 _fusion_event_dispatcher_process_reactor_free(int param_1,int param_2)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  uint local_4c [8];
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint local_1c;

  local_4c[1] = (uint)*(byte *)(param_2 + 0x48);
  if (local_4c[1] != 0) {
    return 0;
  }
  iVar14 = param_1 + 0x240;
  *(undefined1 *)(param_2 + 0x48) = 1;
  local_4c[4] = 1;
  local_4c[0] = 2;
  local_4c[2] = local_4c[1];
  local_4c[3] = param_2;
  local_4c[5] = local_4c[1];
  local_4c[6] = local_4c[1];
  local_4c[7] = local_4c[1];
  uStack_2c = local_4c[1];
  local_28 = local_4c[1];
  uStack_24 = local_4c[1];
  local_20 = local_4c[1];
  local_1c = local_4c[1];
  direct_mutex_lock(iVar14);
  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar3 = *(int *)(param_1 + 0x2b8);
    if (*(int *)(param_1 + 0x2b8) == 0) {
      iVar3 = direct_calloc(1,0x10024);
      iVar11 = *(int *)(param_1 + 0x2b8);
      *(undefined4 *)(iVar3 + 4) = 0;
      if (iVar11 == 0) {
        *(int *)(iVar3 + 8) = iVar3;
        *(int *)(param_1 + 0x2b8) = iVar3;
        if (iVar3 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0xff,0x1451a);
          (*pcVar2)();
        }
      }
      else {
        iVar16 = *(int *)(iVar11 + 8);
        *(int *)(iVar3 + 8) = iVar16;
        *(int *)(iVar11 + 8) = iVar3;
        *(int *)(iVar16 + 4) = iVar3;
        iVar3 = iVar11;
      }
    }
    iVar11 = *(int *)(iVar3 + 8);
    iVar16 = iVar11 + 0x10000;
    iVar3 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 0xb);
    if (0xffcc < iVar3) {
      pbVar1 = Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 0xf;
      pbVar1[0] = 1;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      iVar11 = direct_calloc(1,0x10024);
      iVar3 = *(int *)(param_1 + 0x2b8);
      *(undefined4 *)(iVar11 + 4) = 0;
      if (iVar3 == 0) {
        iVar16 = iVar11 + 0x10000;
        *(int *)(iVar11 + 8) = iVar11;
        *(int *)(param_1 + 0x2b8) = iVar11;
        iVar3 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 0xb);
      }
      else {
        iVar9 = *(int *)(iVar3 + 8);
        iVar16 = iVar11 + 0x10000;
        *(int *)(iVar11 + 8) = iVar9;
        *(int *)(iVar3 + 8) = iVar11;
        *(int *)(iVar9 + 4) = iVar11;
        iVar3 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 0xb);
      }
    }
    puVar15 = local_4c;
    puVar12 = (uint *)(iVar11 + iVar3 + 0x10);
    do {
      puVar13 = puVar12 + 4;
      uVar4 = *puVar15;
      uVar7 = puVar15[1];
      uVar8 = puVar15[2];
      uVar10 = puVar15[3];
      puVar17 = puVar15 + 4;
      puVar15 = puVar15 + 4;
      *puVar12 = uVar4;
      puVar12[1] = uVar7;
      puVar12[2] = uVar8;
      puVar12[3] = uVar10;
      puVar12 = puVar13;
    } while (puVar17 != &local_1c);
    *puVar13 = *puVar15;
    *(uint *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + 0x37U & 0xfffffffc;
    *(int *)(iVar16 + 0x20) = *(int *)(iVar16 + 0x20) + 1;
    iVar3 = pthread_cond_signal((pthread_cond_t *)(param_1 + 600));
    if (iVar3 != 0) {
      piVar6 = __errno_location();
      errno2result(*piVar6);
    }
    direct_mutex_unlock(iVar14);
    uVar5 = 0x192fa3ca;
  }
  else {
    direct_mutex_unlock(iVar14);
    uVar5 = 0x192fa3bd;
  }
  return uVar5;
}
