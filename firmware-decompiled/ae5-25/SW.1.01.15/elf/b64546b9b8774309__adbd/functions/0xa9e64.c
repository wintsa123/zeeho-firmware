// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003da06、FUN_000a95c2、FUN_0002977c、memcpy、FUN_0003db06，使用字符串 "bio_b64.c"，并访问全局量 LAB_000aa2d0，根据条件分支处理。
// 名称：FUN_000a9e64
// 地址：0xa9e64
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000a9e64(int param_1,void *param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  size_t local_54;
  void *local_50;
  int local_48;
  uint local_44;
  size_t local_40;
  int local_3c;
  size_t *local_38;
  size_t local_34;
  char *local_30;
  char *local_2c;
  size_t local_28;
  int local_24;
  size_t local_20;
  int local_1c;
  size_t local_18;
  size_t local_14;

  local_14 = 0;
  local_28 = 0;
  if (((param_2 == (void *)0x0) ||
      (local_38 = *(size_t **)(param_1 + 0x20), local_38 == (size_t *)0x0)) ||
     (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  FUN_0003da06(param_1,0xf);
  if (local_38[4] != 2) {
    local_38[4] = 2;
    *local_38 = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    FUN_000a95c2(local_38 + 7);
  }
  local_54 = param_3;
  local_50 = param_2;
  if (0 < (int)*local_38) {
    if ((int)*local_38 < (int)local_38[1]) {
      FUN_0002977c("bio_b64.c",0xa9,"ctx->buf_len >= ctx->buf_off");
    }
    local_18 = *local_38 - local_38[1];
    if ((int)param_3 < (int)local_18) {
      local_18 = param_3;
    }
    if (0x5dd < (int)(local_18 + local_38[1])) {
      FUN_0002977c("bio_b64.c",0xac,"ctx->buf_off+i < (int)sizeof(ctx->buf)");
    }
    memcpy(param_2,(void *)((int)local_38 + local_38[1] + 0x7c),local_18);
    local_14 = local_18;
    local_50 = (void *)(local_18 + (int)param_2);
    local_54 = param_3 - local_18;
    local_38[1] = local_38[1] + local_18;
    if (*local_38 == local_38[1]) {
      *local_38 = 0;
      local_38[1] = 0;
    }
  }
  local_28 = 0;
LAB_000aa2d0:
  do {
    if (((int)local_54 < 1) || ((int)local_38[6] < 1)) goto LAB_000aa2e4;
    local_18 = FUN_0003db06(*(undefined4 *)(param_1 + 0x24),(int)local_38 + local_38[2] + 0x65a,
                            0x400 - local_38[2]);
    if ((int)local_18 < 1) {
      local_28 = local_18;
      iVar2 = FUN_0003da2a(*(undefined4 *)(param_1 + 0x24),8);
      if ((iVar2 != 0) || (local_38[6] = local_18, local_38[2] == 0)) goto LAB_000aa2e4;
      local_18 = 0;
    }
    local_18 = local_38[2] + local_18;
    local_38[2] = local_18;
    if ((local_38[5] != 0) && (uVar3 = FUN_0003da2a(param_1,0xffffffff), (uVar3 & 0x100) != 0)) {
      local_38[2] = 0;
      goto LAB_000aa18c;
    }
    if (local_38[5] == 0) break;
    local_30 = (char *)((int)local_38 + 0x65a);
    local_20 = 0;
    local_2c = local_30;
LAB_000aa0fa:
    if ((int)local_20 < (int)local_18) {
      pcVar5 = local_30 + 1;
      cVar1 = *local_30;
      local_30 = pcVar5;
      if (cVar1 != '\n') goto LAB_000aa0f4;
      if (local_38[3] != 0) {
        local_38[3] = 0;
        local_2c = pcVar5;
        goto LAB_000aa0f4;
      }
      local_3c = FUN_000a95ee(local_38 + 7,local_38 + 0x1f,&local_48,local_2c,
                              (int)pcVar5 - (int)local_2c);
      if (((local_3c < 1) && (local_48 == 0)) && (local_38[5] != 0)) {
        FUN_000a95c2(local_38 + 7);
        local_2c = local_30;
        goto LAB_000aa0f4;
      }
      if (local_2c != (char *)((int)local_38 + 0x65a)) {
        local_18 = local_18 - ((int)local_2c - ((int)local_38 + 0x65a));
        for (local_24 = 0; local_24 < (int)local_18; local_24 = local_24 + 1) {
          *(char *)((int)local_38 + local_24 + 0x65a) = local_2c[local_24];
        }
      }
      FUN_000a95c2(local_38 + 7);
      local_38[5] = 0;
    }
    if (local_20 != local_18) {
      local_38[2] = 0;
      goto LAB_000aa18c;
    }
    if (local_2c == (char *)((int)local_38 + 0x65a)) {
      if (local_18 == 0x400) {
        local_38[3] = 1;
        local_38[2] = 0;
      }
    }
    else if (local_2c != local_30) {
      local_40 = (int)local_30 - (int)local_2c;
      for (local_1c = 0; local_1c < (int)local_40; local_1c = local_1c + 1) {
        *(char *)((int)local_38 + local_1c + 0x65a) = local_2c[local_1c];
      }
      local_38[2] = local_40;
    }
  } while( true );
  if ((0x3ff < (int)local_18) || ((int)local_38[6] < 1)) {
LAB_000aa18c:
    uVar3 = FUN_0003da2a(param_1,0xffffffff);
    if ((uVar3 & 0x100) == 0) {
      local_18 = FUN_000a95ee(local_38 + 7,local_38 + 0x1f,local_38,(int)local_38 + 0x65a,local_18);
      local_38[2] = 0;
    }
    else {
      local_44 = local_18 & 0xfffffffc;
      sVar4 = FUN_000a9824(local_38 + 0x1f,(int)local_38 + 0x65a,local_44);
      local_34 = sVar4;
      if (((2 < (int)local_44) && (*(char *)((int)local_38 + local_44 + 0x659) == '=')) &&
         (local_34 = sVar4 - 1, *(char *)((int)local_38 + local_44 + 0x658) == '=')) {
        local_34 = sVar4 - 2;
      }
      if (local_44 != local_18) {
        memmove((void *)((int)local_38 + 0x65a),(void *)((int)local_38 + local_44 + 0x65a),
                local_18 - local_44);
        local_38[2] = local_18 - local_44;
      }
      *local_38 = 0;
      if (0 < (int)local_34) {
        *local_38 = local_34;
      }
      local_18 = local_34;
    }
    local_38[1] = 0;
    if ((int)local_18 < 0) {
      local_28 = 0;
      *local_38 = 0;
LAB_000aa2e4:
      FUN_0003e33e(param_1);
      if (local_14 == 0) {
        return local_28;
      }
      return local_14;
    }
    if ((int)local_54 < (int)*local_38) {
      local_18 = local_54;
    }
    else {
      local_18 = *local_38;
    }
    memcpy(local_50,local_38 + 0x1f,local_18);
    local_14 = local_18 + local_14;
    local_38[1] = local_18;
    if (local_38[1] == *local_38) {
      *local_38 = 0;
      local_38[1] = 0;
    }
    local_54 = local_54 - local_18;
    local_50 = (void *)(local_18 + (int)local_50);
  }
  goto LAB_000aa2d0;
LAB_000aa0f4:
  local_20 = local_20 + 1;
  goto LAB_000aa0fa;
}
