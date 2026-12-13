// 功能：在互斥锁保护下等待条件变量通知。
// 名称：avcodec_encode_video2
// 地址：0x341100
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_encode_video2(int param_1,int *param_2,char *param_3,int *param_4)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  void *__src;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  pthread_mutex_t *__mutex;
  void *pvVar12;
  code *pcVar13;
  undefined8 uVar14;
  char *local_40;
  undefined4 local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_30 = *param_2;
  pvVar12 = (void *)param_2[6];
  local_34 = param_2[7];
  iVar11 = *(int *)(*(int *)(param_1 + 0x40) + 0x2c);
  bVar1 = pvVar12 == (void *)0x0;
  local_2c = param_2[0xd];
  *param_4 = 0;
  local_38 = param_4;
  if ((iVar11 != 0) && (*(int *)(param_1 + 0x330) << 0x1f < 0)) {
    puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x40) + 0x2c);
    if (param_3 == (char *)0x0) {
      uVar5 = puVar8[0x32c];
      uVar4 = puVar8[0x32d];
    }
    else {
      pcVar2 = param_3;
      if ((*(uint *)(param_1 + 0x58) & 0x100) == 0) {
        pcVar2 = (char *)av_frame_alloc();
        if (pcVar2 == (char *)0x0) {
          return -0xc;
        }
        pthread_mutex_lock((pthread_mutex_t *)(puVar8 + 1));
        iVar11 = FUN_00340694(*puVar8,pcVar2,0);
        pthread_mutex_unlock((pthread_mutex_t *)(puVar8 + 1));
        if (iVar11 < 0) {
          return iVar11;
        }
        uVar14 = *(undefined8 *)(param_3 + 0x88);
        uVar9 = *(undefined4 *)(param_3 + 0x58);
        uVar10 = *(undefined4 *)(param_1 + 0x7c);
        *(undefined4 *)(pcVar2 + 0xa8) = *(undefined4 *)(param_3 + 0xa8);
        uVar3 = *(undefined4 *)(param_1 + 0x78);
        *(undefined4 *)(pcVar2 + 0x58) = uVar9;
        uVar9 = *(undefined4 *)(param_1 + 0x8c);
        *(undefined8 *)(pcVar2 + 0x88) = uVar14;
        av_image_copy(pcVar2,pcVar2 + 0x20,param_3,param_3 + 0x20,uVar9,uVar3,uVar10);
      }
      local_30 = puVar8[0x32c];
      local_40 = pcVar2;
      pthread_mutex_lock((pthread_mutex_t *)(puVar8 + 8));
      av_fifo_generic_write(puVar8[7],&local_40,0x18,0);
      pthread_cond_signal((pthread_cond_t *)(puVar8 + 0xe));
      pthread_mutex_unlock((pthread_mutex_t *)(puVar8 + 8));
      uVar4 = puVar8[0x32d];
      uVar5 = puVar8[0x32c] + 1 & 0x7f;
      puVar8[0x32c] = uVar5;
      if ((puVar8[uVar4 * 6 + 0x1b] == 0) && ((uVar5 - uVar4 & 0x7f) <= *(uint *)(param_1 + 0x328)))
      {
        return 0;
      }
    }
    if (uVar5 == uVar4) {
      return 0;
    }
    __mutex = (pthread_mutex_t *)(puVar8 + 0x31a);
    pthread_mutex_lock(__mutex);
    iVar11 = puVar8[0x32d];
    pvVar12 = (void *)puVar8[iVar11 * 6 + 0x1b];
    if (pvVar12 == (void *)0x0) {
      do {
        pthread_cond_wait((pthread_cond_t *)(puVar8 + 800),__mutex);
        iVar11 = puVar8[0x32d];
        pvVar12 = (void *)puVar8[iVar11 * 6 + 0x1b];
      } while (pvVar12 == (void *)0x0);
    }
    local_40 = (char *)puVar8[iVar11 * 6 + 0x1a];
    local_3c = puVar8[iVar11 * 6 + 0x1b];
    local_38 = (int *)puVar8[iVar11 * 6 + 0x1c];
    local_34 = puVar8[iVar11 * 6 + 0x1d];
    local_30 = puVar8[iVar11 * 6 + 0x1e];
    local_2c = puVar8[iVar11 * 6 + 0x1f];
    memcpy(param_2,pvVar12,0x50);
    if (param_2[6] != 0) {
      *param_4 = 1;
      iVar11 = puVar8[0x32d];
    }
    av_freep(puVar8 + iVar11 * 6 + 0x1b);
    puVar8[0x32d] = puVar8[0x32d] + 1 & 0x7f;
    pthread_mutex_unlock(__mutex);
    return (int)local_38;
  }
  if ((*(int *)(param_1 + 0x58) << 0x16 < 0) &&
     (*(undefined1 **)(param_1 + 0x29c) != (undefined1 *)0x0)) {
    **(undefined1 **)(param_1 + 0x29c) = 0;
  }
  if (param_3 == (char *)0x0 && (*(uint *)(*(int *)(param_1 + 0xc) + 0x10) & 0x20) == 0) {
    av_free_packet(param_2);
    av_init_packet(param_2);
    param_2[7] = 0;
    return 0;
  }
  iVar11 = av_image_check_size(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),0,
                               param_1);
  if (iVar11 != 0) {
    return -0x16;
  }
  pcVar13 = *(code **)(*(int *)(param_1 + 0xc) + 0x54);
  if (pcVar13 == (code *)0x0) {
    local_40 = "libavcodec/utils.c";
    local_3c = 0x82e;
    av_log(0,0,"Assertion %s failed at %s:%d\n","avctx->codec->encode2");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar11 = (*pcVar13)(param_1,param_2,param_3,local_38);
  if (0 < iVar11) {
    local_40 = "libavcodec/utils.c";
    local_3c = 0x831;
    av_log(0,0,"Assertion %s failed at %s:%d\n","ret <= 0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __src = (void *)param_2[6];
  if ((__src != (void *)0x0) && (__src == *(void **)(*(int *)(param_1 + 0x40) + 0x24))) {
    if (pvVar12 == (void *)0x0) {
      iVar6 = av_dup_packet(param_2);
      if (iVar6 < 0) {
        iVar11 = -0xc;
        goto LAB_003411ec;
      }
      bVar1 = false;
    }
    else {
      if (local_34 < param_2[7]) {
        iVar11 = -1;
        av_log(param_1,0x10,"Provided packet is too small, needs to be %d\n");
        param_2[6] = (int)pvVar12;
        param_2[7] = local_34;
        *param_2 = local_30;
        param_2[0xd] = local_2c;
        goto LAB_003411ec;
      }
      memcpy(pvVar12,__src,param_2[7]);
      param_2[6] = (int)pvVar12;
      *param_2 = local_30;
      param_2[0xd] = local_2c;
      bVar1 = false;
    }
  }
  if (iVar11 != 0) goto LAB_003411ec;
  if (*local_38 == 0) {
    param_2[7] = 0;
    if (!bVar1) goto LAB_00341222;
LAB_003411ac:
    if (param_2[6] == 0) goto LAB_00341222;
    iVar11 = av_buffer_realloc(param_2,param_2[7] + 0x20);
    if (iVar11 < 0) {
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
      goto LAB_003411ec;
    }
    iVar6 = *(int *)(param_1 + 0x1ac);
    param_2[6] = *(int *)(*param_2 + 4);
    *(int *)(param_1 + 0x1ac) = iVar6 + 1;
  }
  else {
    if (-1 < *(int *)(*(int *)(param_1 + 0xc) + 0x10) << 0x1a) {
      iVar6 = *(int *)(param_3 + 0x88);
      iVar7 = *(int *)(param_3 + 0x8c);
      param_2[4] = iVar6;
      param_2[5] = iVar7;
      param_2[2] = iVar6;
      param_2[3] = iVar7;
    }
    if (bVar1) goto LAB_003411ac;
LAB_00341222:
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
  }
  if (*local_38 != 0) {
    av_packet_merge_side_data(param_2);
    return iVar11;
  }
LAB_003411ec:
  av_free_packet(param_2);
  return iVar11;
}
