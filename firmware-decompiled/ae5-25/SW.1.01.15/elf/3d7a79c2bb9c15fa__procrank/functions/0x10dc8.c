// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、__errno_location、strerror、printf、read，使用字符串 "/proc/meminfo"，并访问全局量 PTR_s_MemTotal__00023edc，根据条件分支处理。
// 名称：FUN_00010dc8
// 地址：0x10dc8
// 组件：procrank
// 反编译器：Ghidra 12.2

void FUN_00010dc8(void)

{
  int *piVar1;
  char *param1;
  int iVar2;
  longlong lVar3;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 local_448;
  undefined4 uStack_444;
  byte local_440 [1024];
  byte *local_40;
  int local_3c;
  int local_38;
  int local_34;
  byte *local_30;
  int local_2c;

  local_2c = 0;
  local_38 = open("/proc/meminfo",0);
  if (local_38 < 0) {
    piVar1 = __errno_location();
    param1 = strerror(*piVar1);
    printf("Unable to open /proc/meminfo: %s\n",param1);
  }
  else {
    local_3c = read(local_38,local_440,0x3ff);
    close(local_38);
    if (local_3c < 0) {
      printf("Empty /proc/meminfo");
    }
    else {
      local_440[local_3c] = 0;
      uStack_46c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_468 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_464 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_470 = 0;
      local_460 = 0;
      local_458 = 0;
      local_450 = 0;
      local_448 = 0;
      local_30 = local_440;
      uStack_45c = uStack_46c;
      uStack_454 = uStack_46c;
      uStack_44c = uStack_46c;
      uStack_444 = uStack_46c;
      while ((*local_30 != 0 && (local_2c < 6))) {
        local_34 = 0;
        while( true ) {
          if ((&PTR_s_MemTotal__00023edc)[local_34] == (undefined *)0x0) goto LAB_00010f78;
          iVar2 = strncmp((char *)local_30,(&PTR_s_MemTotal__00023edc)[local_34],
                          *(size_t *)(&DAT_000139b8 + local_34 * 4));
          if (iVar2 == 0) break;
          local_34 = local_34 + 1;
        }
        for (local_30 = local_30 + *(int *)(&DAT_000139b8 + local_34 * 4); *local_30 == 0x20;
            local_30 = local_30 + 1) {
        }
        local_40 = local_30;
        for (; (0x2f < *local_30 && (*local_30 < 0x3a)); local_30 = local_30 + 1) {
        }
        if (*local_30 != 0) {
          *local_30 = 0;
          local_30 = local_30 + 1;
        }
        lVar3 = atoll((char *)local_40);
        *(longlong *)(local_440 + local_34 * 8 + -0x30) = lVar3;
        local_2c = local_2c + 1;
LAB_00010f78:
        for (; (*local_30 != 0 && (*local_30 != 10)); local_30 = local_30 + 1) {
        }
        if (*local_30 != 0) {
          local_30 = local_30 + 1;
        }
      }
      printf("RAM: %lluK total, %lluK free, %lluK buffers, %lluK cached, %lluK shmem, %lluK slab\n",
             CONCAT44(uStack_46c,local_470),CONCAT44(uStack_464,local_468),
             CONCAT44(uStack_45c,local_460),CONCAT44(uStack_454,local_458),
             CONCAT44(uStack_44c,local_450),CONCAT44(uStack_444,local_448));
    }
  }
  return;
}
