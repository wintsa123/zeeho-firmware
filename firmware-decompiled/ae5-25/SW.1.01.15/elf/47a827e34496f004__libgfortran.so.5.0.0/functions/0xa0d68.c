// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、memcpy、pthread_mutex_unlock、getentropy、open64，使用字符串 "/dev/urandom"，并访问全局量 DAT_000c4914，根据条件分支处理。
// 名称：FUN_000a0d68
// 地址：0xa0d68
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a0d68(undefined1 *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  timeval *ptVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  timeval *ptVar13;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint uStack_cc;
  int local_c0;
  int local_b4;
  uint local_b0;
  uint uStack_ac;
  timeval local_a8 [15];
  timeval tStack_30;
  undefined1 auStack_28 [4];

  if (param_2 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4914);
    if (DAT_000c4880 == '\0') goto LAB_000a0f1a;
    memcpy(param_1 + 8,&DAT_000c46e0,0x80);
    local_b4 = DAT_000c4884;
    DAT_000c4884 = DAT_000c4884 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4914);
  }
  else {
    if (DAT_000c4880 == '\0') {
LAB_000a0f1a:
      iVar2 = getentropy(&local_b0,8);
      if (iVar2 != 0) {
        iVar2 = open64("/dev/urandom",0x80000);
        if (iVar2 == -1) {
          iVar2 = gettimeofday(local_a8,(__timezone_ptr_t)0x0);
          local_b0 = 0xe9fc949d;
          uStack_ac = 0x47f7684;
          if (iVar2 == 0) {
            local_b0 = local_a8[0].tv_sec ^ local_a8[0].tv_usec ^ 0xe9fc949d;
            uStack_ac = (local_a8[0].tv_sec ^ local_a8[0].tv_usec) >> 0x1f ^ 0x47f7684;
          }
          uVar12 = getpid();
          local_b0 = local_b0 ^ uVar12;
          uStack_ac = uStack_ac ^ (int)uVar12 >> 0x1f;
        }
        else {
          read(iVar2,&local_b0,8);
          close(iVar2);
        }
      }
      puVar7 = &DAT_000c46e0;
      do {
        uStack_ac = uStack_ac + (0x80b583ea < local_b0) + 0x9e3779b9;
        uVar12 = (local_b0 + 0x7f4a7c15 >> 0x1e | uStack_ac * 4) ^ local_b0 + 0x7f4a7c15;
        lVar1 = (ulonglong)uVar12 * 0x1ce4e5b9;
        uVar5 = (uint)lVar1;
        uVar12 = (int)((ulonglong)lVar1 >> 0x20) +
                 (uStack_ac >> 0x1e ^ uStack_ac) * 0x1ce4e5b9 + uVar12 * -0x40a7b893;
        uVar5 = (uVar5 >> 0x1b | uVar12 * 0x20) ^ uVar5;
        lVar1 = (ulonglong)uVar5 * 0x133111eb;
        local_b0 = (uint)lVar1;
        uVar12 = (int)((ulonglong)lVar1 >> 0x20) +
                 (uVar12 >> 0x1b ^ uVar12) * 0x133111eb + uVar5 * -0x6b2fb645;
        uStack_ac = uVar12 ^ uVar12 >> 0x1f;
        local_b0 = local_b0 ^ (local_b0 >> 0x1f | uVar12 * 2);
        puVar8 = puVar7 + 2;
        *puVar7 = local_b0;
        puVar7[1] = uStack_ac;
        puVar7 = puVar8;
      } while (puVar8 != (uint *)0xc4760);
      DAT_000c4880 = '\x01';
      memcpy(param_1 + 8,&DAT_000c46e0,0x80);
      DAT_000c4884 = 1;
      if (param_2 == 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4914);
      }
      goto LAB_000a0fde;
    }
    memcpy(param_1 + 8,&DAT_000c46e0,0x80);
    local_b4 = DAT_000c4884;
    DAT_000c4884 = DAT_000c4884 + 1;
  }
  if (local_b4 != 0) {
    uVar12 = *(uint *)(param_1 + 4);
    local_c0 = 0;
    do {
      memset(local_a8,0,0x80);
      uVar5 = uVar12 + 1;
      local_d8 = 0xeca9c41d;
      uVar10 = *(uint *)(param_1 + uVar5 * 8);
      uVar11 = *(uint *)((int)(param_1 + uVar5 * 8) + 4);
      local_d4 = 0x84242f96;
      local_d0 = 0;
      uStack_cc = 0;
      puVar7 = (uint *)&UNK_000b1cd0;
      while( true ) {
        uVar9 = 0;
        while( true ) {
          if (((local_d8 >> (uVar9 & 0xff) | local_d4 << (0x20 - uVar9 & 0xff) |
               local_d4 >> (uVar9 - 0x20 & 0xff)) & 1) != 0) {
            ptVar4 = local_a8;
            while( true ) {
              uVar6 = uVar12 & 0xf;
              uVar12 = uVar12 + 1;
              uVar3 = *(uint *)(param_1 + uVar6 * 8 + 0xc);
              ptVar13 = ptVar4 + 1;
              ptVar4->tv_sec = *(uint *)(param_1 + uVar6 * 8 + 8) ^ local_d0;
              ptVar4->tv_usec = uVar3 ^ uStack_cc;
              if ((timeval *)auStack_28 == ptVar13) break;
              local_d0 = ptVar13->tv_sec;
              uStack_cc = ptVar4[1].tv_usec;
              ptVar4 = ptVar13;
            }
            local_d0 = local_a8[0].tv_sec;
            uStack_cc = local_a8[0].tv_usec;
          }
          uVar12 = uVar5 & 0xf;
          uVar9 = uVar9 + 1;
          uVar3 = *(uint *)(param_1 + uVar12 * 8 + 8);
          uVar5 = uVar3 << 0x1f ^ uVar3;
          uVar3 = (*(uint *)(param_1 + uVar12 * 8 + 0xc) << 0x1f | uVar3 >> 1) ^
                  *(uint *)(param_1 + uVar12 * 8 + 0xc);
          uVar10 = uVar10 ^ (uVar10 >> 0x1e | uVar11 << 2) ^ uVar5 ^ (uVar5 >> 0xb | uVar3 << 0x15);
          uVar11 = uVar11 ^ uVar11 >> 0x1e ^ uVar3 ^ uVar3 >> 0xb;
          *(uint *)(param_1 + uVar12 * 8 + 8) = uVar10;
          *(uint *)(param_1 + uVar12 * 8 + 0xc) = uVar11;
          *(uint *)(param_1 + 4) = uVar12;
          if (uVar9 == 0x40) break;
          uVar5 = uVar12 + 1;
        }
        if (puVar7 == (uint *)&DAT_000b1d48) break;
        local_d8 = puVar7[2];
        local_d4 = puVar7[3];
        uVar5 = uVar12 + 1;
        puVar7 = puVar7 + 2;
      }
      ptVar4 = local_a8;
      uVar5 = uVar12;
      while( true ) {
        uVar10 = uVar5 & 0xf;
        uVar5 = uVar5 + 1;
        *(uint *)(param_1 + uVar10 * 8 + 8) = local_d0;
        *(uint *)(param_1 + uVar10 * 8 + 0xc) = uStack_cc;
        if (&tStack_30 == ptVar4) break;
        local_d0 = ptVar4[1].tv_sec;
        uStack_cc = ptVar4[1].tv_usec;
        ptVar4 = ptVar4 + 1;
      }
      local_c0 = local_c0 + 1;
    } while (local_c0 != local_b4);
    *param_1 = 1;
    return;
  }
LAB_000a0fde:
  *param_1 = 1;
  return;
}
