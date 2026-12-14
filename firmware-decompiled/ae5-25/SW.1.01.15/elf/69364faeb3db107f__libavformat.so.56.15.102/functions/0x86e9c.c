// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_strstart、strlen、av_mallocz、av_base64_decode、memcmp，使用字符串 "pgmpu:data:application/vnd.ms.wms-hdr.asfv1;b…"，并访问全局量 DAT_000ae9ec，根据条件分支处理。
// 名称：FUN_00086e9c
// 地址：0x86e9c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00086e9c(int param_1,char *param_2)

{
  uint *puVar1;
  int iVar2;
  size_t sVar3;
  void *__s1;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  void *__s1_00;
  bool bVar11;
  undefined8 uVar12;
  char *local_bc [2];
  undefined4 local_b4;
  undefined1 auStack_b0 [16];
  uint local_a0;
  uint local_88;
  undefined4 uStack_84;

  local_bc[0] = param_2;
  iVar2 = av_strstart(param_2,"pgmpu:data:application/vnd.ms.wms-hdr.asfv1;base64,",local_bc);
  iVar4 = 0;
  if (iVar2 != 0) {
    local_b4 = 0;
    sVar3 = strlen(local_bc[0]);
    iVar2 = *(int *)(param_1 + 0xc);
    uVar9 = sVar3 * 6 >> 3;
    __s1 = (void *)av_mallocz(uVar9);
    av_base64_decode(__s1,local_bc[0],uVar9);
    uVar10 = (int)__s1 + uVar9;
    if ((0x35 < uVar9) && (iVar4 = memcmp(__s1,&DAT_000ae9ec,0x10), iVar4 == 0)) {
      __s1_00 = (void *)((int)__s1 + 0x1e);
      while( true ) {
        uVar8 = *(uint *)((int)__s1_00 + 0x10);
        iVar4 = memcmp(__s1_00,&DAT_000ae9dc,0x10);
        uVar6 = uVar10 - (int)__s1_00;
        puVar1 = (uint *)((int)__s1_00 + 0x14);
        uVar7 = (int)uVar6 >> 0x1f;
        if (iVar4 == 0) break;
        bVar11 = *puVar1 <= uVar7;
        __s1_00 = (void *)((int)__s1_00 + uVar8);
        if (uVar7 == *puVar1) {
          bVar11 = uVar8 <= uVar6;
        }
        if ((!bVar11) || (uVar10 - (int)__s1_00 < 0x18)) goto LAB_00087054;
      }
      if (((int)__s1_00 + 100U <= uVar10) &&
         (*(int *)((int)__s1_00 + 0x5c) == *(int *)((int)__s1_00 + 0x60))) {
        *(undefined1 *)((int)__s1_00 + 0x5c) = 0;
        *(undefined1 *)((int)__s1_00 + 0x5d) = 0;
        *(undefined1 *)((int)__s1_00 + 0x5e) = 0;
        *(undefined1 *)((int)__s1_00 + 0x5f) = 0;
        goto LAB_00086f68;
      }
    }
LAB_00087054:
    av_log(param_1,0x10,"Failed to fix invalid RTSP-MS/ASF min_pktsize\n");
LAB_00086f68:
    FUN_0002dc08(auStack_b0,__s1,uVar9,0,0,&LAB_00086adc_1,0,0);
    uStack_84 = 0;
    local_a0 = uVar10;
    local_88 = uVar9;
    if (*(int *)(iVar2 + 0x126c) != 0) {
      avformat_close_input(iVar2 + 0x126c);
    }
    iVar5 = av_find_input_format(&DAT_000af010);
    if (iVar5 == 0) {
      return -0x4d4544f8;
    }
    iVar4 = avformat_alloc_context();
    *(int *)(iVar2 + 0x126c) = iVar4;
    if (iVar4 == 0) {
      iVar4 = -0xc;
    }
    else {
      *(undefined1 **)(iVar4 + 0x10) = auStack_b0;
      av_dict_set(&local_b4,"no_resync_search","1",0);
      iVar4 = FUN_0009d068(*(undefined4 *)(iVar2 + 0x126c),param_1);
      if (iVar4 < 0) {
        av_dict_free(&local_b4);
      }
      else {
        iVar4 = avformat_open_input(iVar2 + 0x126c,&DAT_000b1968,iVar5,&local_b4);
        av_dict_free(&local_b4);
        if (-1 < iVar4) {
          av_dict_copy(param_1 + 0x474,*(undefined4 *)(*(int *)(iVar2 + 0x126c) + 0x474),0);
          uVar12 = avio_seek(auStack_b0,1,0,0,1);
          *(undefined8 *)(iVar2 + 0x1270) = uVar12;
          av_free(__s1);
          *(undefined4 *)(*(int *)(iVar2 + 0x126c) + 0x10) = 0;
        }
      }
    }
  }
  return iVar4;
}
