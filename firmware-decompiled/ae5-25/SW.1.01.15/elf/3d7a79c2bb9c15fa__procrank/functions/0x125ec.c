// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 calloc、__errno_location、snprintf、free、fopen，使用字符串 "/proc/%d/maps"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000125ec
// 地址：0x125ec
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_000125ec(int param_1)

{
  int *piVar1;
  size_t sVar2;
  char *pcVar3;
  __ssize_t _Var4;
  int local_80;
  char local_7c;
  char local_7b;
  char local_7a;
  size_t local_74;
  char *local_70;
  char acStack_6c [64];
  int *local_2c;
  void *local_28;
  FILE *local_24;
  int local_20;
  int local_1c;
  int local_18;
  void *local_14;

  local_70 = (char *)0x0;
  local_74 = 0;
  if (param_1 == 0) {
    local_20 = -1;
  }
  else {
    local_14 = calloc(10,4);
    if (local_14 == (void *)0x0) {
      piVar1 = __errno_location();
      local_20 = *piVar1;
    }
    else {
      local_18 = 0;
      local_1c = 10;
      local_20 = snprintf(acStack_6c,0x40,"/proc/%d/maps",*(int *)(param_1 + 4));
      if ((local_20 < 0) || (0x3f < local_20)) {
        free(local_14);
        if (local_20 < 0) {
          piVar1 = __errno_location();
          local_20 = *piVar1;
        }
        else {
          local_20 = -1;
        }
      }
      else {
        local_24 = fopen(acStack_6c,"r");
        if (local_24 == (FILE *)0x0) {
          free(local_14);
          piVar1 = __errno_location();
          local_20 = *piVar1;
        }
        else {
          while (_Var4 = getline(&local_70,&local_74,local_24), pcVar3 = local_70, _Var4 != -1) {
            sVar2 = strlen(local_70);
            pcVar3[sVar2 - 1] = '\0';
            if (local_1c <= local_18) {
              local_28 = realloc(local_14,local_1c << 3);
              if (local_28 == (void *)0x0) {
                piVar1 = __errno_location();
                local_20 = *piVar1;
                free(local_14);
                free(local_70);
                fclose(local_24);
                return local_20;
              }
              local_1c = local_1c << 1;
              local_14 = local_28;
            }
            local_2c = calloc(1,0x28);
            *(int **)(local_18 * 4 + (int)local_14) = local_2c;
            *local_2c = param_1;
            __isoc99_sscanf(local_70,"%llx-%llx %4s %llx %*s %*d %n",local_2c + 2,local_2c + 4,
                            &local_7c,local_2c + 6,&local_80);
            pcVar3 = strdup(local_70 + local_80);
            local_2c[9] = (int)pcVar3;
            if (local_2c[9] == 0) {
              piVar1 = __errno_location();
              local_20 = *piVar1;
              for (; 0 < local_18; local_18 = local_18 + -1) {
                FUN_00012cbc(*(undefined4 *)(local_18 * 4 + (int)local_14));
              }
              free(local_14);
              free(local_70);
              fclose(local_24);
              return local_20;
            }
            if (local_7c == 'r') {
              local_2c[8] = local_2c[8] | 1;
            }
            if (local_7b == 'w') {
              local_2c[8] = local_2c[8] | 2;
            }
            if (local_7a == 'x') {
              local_2c[8] = local_2c[8] | 4;
            }
            local_18 = local_18 + 1;
          }
          free(local_70);
          fclose(local_24);
          local_28 = realloc(local_14,local_18 << 2);
          if ((local_18 == 0) || (local_28 != (void *)0x0)) {
            *(void **)(param_1 + 8) = local_28;
            *(int *)(param_1 + 0xc) = local_18;
            local_20 = 0;
          }
          else {
            piVar1 = __errno_location();
            local_20 = *piVar1;
            free(local_14);
          }
        }
      }
    }
  }
  return local_20;
}
