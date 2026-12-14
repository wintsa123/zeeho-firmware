// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getpid、memset、open、FUN_000ad0bc、close，操作全局量 PTR_s__dev_urandom_000e2a44、PTR_s__var_run_egd_pool_000e2a50，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070b20
// 地址：0x70b20
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00070b20(void)

{
  int iVar1;
  int *piVar2;
  uint in_fpscr;
  undefined8 uVar3;
  pollfd local_168;
  int aiStack_160 [66];
  undefined1 auStack_58 [32];
  __uid_t local_38;
  int local_34;
  int *local_30;
  int local_2c;
  __uid_t local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  undefined **local_14;
  uint local_10;
  int local_c;

  local_28 = getpid();
  local_c = 0;
  local_14 = (undefined **)0x0;
  memset(aiStack_160,0,0x108);
  local_10 = 0;
  while ((local_10 < 3 && (local_c < 0x20))) {
    local_2c = open((&PTR_s__dev_urandom_000e2a44)[local_10],0x900);
    if (-1 < local_2c) {
      local_18 = 10000;
      local_30 = aiStack_160 + local_10 * 0x16;
      iVar1 = FUN_000ad0bc(local_2c,local_30);
      if (iVar1 == 0) {
        local_20 = 0;
        while ((local_20 < local_10 &&
               ((aiStack_160[local_20 * 0x16 + 3] != local_30[3] ||
                (aiStack_160[local_20 * 0x16 + 1] != local_30[1] ||
                 aiStack_160[local_20 * 0x16] != *local_30))))) {
          local_20 = local_20 + 1;
        }
        if (local_20 < local_10) {
          close(local_2c);
        }
        else {
          do {
            local_24 = 0;
            local_168.fd = local_2c;
            local_168.events = 1;
            local_168.revents = 0;
            iVar1 = poll(&local_168,1,local_18 / 1000);
            if (iVar1 < 0) {
              local_18 = 0;
            }
            else {
              local_24 = (uint)((local_168.revents & 1U) != 0);
            }
            if (local_24 == 0) {
              local_1c = -1;
            }
            else {
              local_1c = read(local_2c,auStack_58 + local_c,0x20 - local_c);
              if (0 < local_1c) {
                local_c = local_1c + local_c;
              }
            }
            if (local_18 == 10000) {
              local_18 = 0;
            }
          } while ((((0 < local_1c) || (piVar2 = __errno_location(), *piVar2 == 4)) ||
                   (piVar2 = __errno_location(), *piVar2 == 0xb)) &&
                  ((local_18 != 0 && (local_c < 0x20))));
          close(local_2c);
        }
      }
      else {
        close(local_2c);
      }
    }
    local_10 = local_10 + 1;
  }
  local_14 = &PTR_s__var_run_egd_pool_000e2a50;
  while ((*local_14 != (undefined *)0x0 && (local_c < 0x20))) {
    local_34 = FUN_0009739c(*local_14,auStack_58 + local_c,0x20 - local_c);
    if (0 < local_34) {
      local_c = local_34 + local_c;
    }
    local_14 = local_14 + 1;
  }
  if (0 < local_c) {
    uVar3 = VectorSignedToFloat(local_c,(byte)(in_fpscr >> 0x16) & 3);
    FUN_00040b2c((int)uVar3,auStack_58,0x20);
    FUN_0002b000(auStack_58,local_c);
  }
  local_38 = local_28;
  FUN_00040b2c(0,&local_38,4);
  local_38 = getuid();
  FUN_00040b2c(0,&local_38,4);
  local_38 = time((time_t *)0x0);
  FUN_00040b2c(0,&local_38,4);
  return 1;
}
