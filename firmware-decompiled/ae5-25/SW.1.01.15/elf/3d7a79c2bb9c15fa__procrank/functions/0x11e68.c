// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 opendir、__errno_location、malloc、closedir、readdir，使用字符串 "/proc"，并访问全局量 DAT_00013a10，根据条件分支处理。
// 名称：FUN_00011e68
// 地址：0x11e68
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00011e68(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_28;
  int local_24;
  void *local_20;
  dirent *local_1c;
  DIR *local_18;
  uint local_14;
  uint local_10;
  void *local_c;

  local_18 = opendir("/proc");
  if (local_18 == (DIR *)0x0) {
    piVar1 = __errno_location();
    local_24 = *piVar1;
  }
  else {
    local_c = malloc(0x50);
    if (local_c == (void *)0x0) {
      closedir(local_18);
      piVar1 = __errno_location();
      local_24 = *piVar1;
    }
    else {
      local_10 = 0;
      local_14 = 0x14;
      while (local_1c = readdir(local_18), local_1c != (dirent *)0x0) {
        iVar2 = __isoc99_sscanf(local_1c->d_name,&DAT_00013a10,&local_28);
        if (0 < iVar2) {
          if (local_14 <= local_10) {
            local_20 = realloc(local_c,local_14 << 3);
            if (local_20 == (void *)0x0) {
              piVar1 = __errno_location();
              local_24 = *piVar1;
              free(local_c);
              closedir(local_18);
              return local_24;
            }
            local_14 = local_14 << 1;
            local_c = local_20;
          }
          *(undefined4 *)(local_10 * 4 + (int)local_c) = local_28;
          local_10 = local_10 + 1;
        }
      }
      closedir(local_18);
      local_20 = realloc(local_c,local_10 << 2);
      if (local_20 == (void *)0x0) {
        piVar1 = __errno_location();
        local_24 = *piVar1;
        free(local_c);
      }
      else {
        *param_2 = local_20;
        *param_3 = local_10;
        local_24 = 0;
      }
    }
  }
  return local_24;
}
