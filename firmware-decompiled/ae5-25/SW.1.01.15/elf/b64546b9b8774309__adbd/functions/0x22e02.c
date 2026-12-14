// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000279b6、FUN_00029df8、FUN_00020326、FUN_00027a16、memcpy，使用字符串 "a_int.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022e02
// 地址：0x22e02
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t * FUN_00022e02(int *param_1,undefined4 *param_2,size_t param_3)

{
  undefined1 *__dest;
  char *pcVar1;
  size_t local_2c;
  size_t local_18;
  byte *local_14;
  byte *local_10;
  size_t *local_c;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    local_c = (size_t *)FUN_000279b6(2);
    if (local_c == (size_t *)0x0) {
      return (size_t *)0x0;
    }
    local_c[1] = 2;
  }
  else {
    local_c = (size_t *)*param_1;
  }
  local_10 = (byte *)*param_2;
  pcVar1 = (char *)(local_10 + param_3);
  __dest = (undefined1 *)FUN_00029df8(param_3 + 1,"a_int.c",199);
  if (__dest == (undefined1 *)0x0) {
    FUN_00020326(0xd,0xc2,0x41,"a_int.c",0x103);
    if ((local_c != (size_t *)0x0) && ((param_1 == (int *)0x0 || (local_c != (size_t *)*param_1))))
    {
      FUN_00027a16(local_c);
    }
    local_c = (size_t *)0x0;
  }
  else {
    local_2c = param_3;
    if (param_3 == 0) {
      local_c[1] = 2;
    }
    else if ((char)*local_10 < '\0') {
      local_c[1] = 0x102;
      if ((*local_10 == -1) && (param_3 != 1)) {
        local_10 = local_10 + 1;
        local_2c = param_3 - 1;
      }
      local_10 = local_10 + (local_2c - 1);
      local_14 = __dest + (local_2c - 1);
      for (local_18 = local_2c; (*local_10 == 0 && (local_18 != 0)); local_18 = local_18 - 1) {
        *local_14 = 0;
        local_10 = local_10 + -1;
        local_14 = local_14 + -1;
      }
      if (local_18 == 0) {
        *__dest = 1;
        __dest[local_2c] = 0;
        local_2c = local_2c + 1;
      }
      else {
        *local_14 = -*local_10;
        while( true ) {
          local_10 = local_10 + -1;
          local_14 = local_14 + -1;
          local_18 = local_18 - 1;
          if ((int)local_18 < 1) break;
          *local_14 = ~*local_10;
        }
      }
    }
    else {
      local_c[1] = 2;
      if ((*local_10 == '\0') && (param_3 != 1)) {
        local_10 = local_10 + 1;
        local_2c = param_3 - 1;
      }
      memcpy(__dest,local_10,local_2c);
    }
    if (local_c[2] != 0) {
      FUN_0002a054(local_c[2]);
    }
    local_c[2] = (size_t)__dest;
    *local_c = local_2c;
    if (param_1 != (int *)0x0) {
      *param_1 = (int)local_c;
    }
    *param_2 = pcVar1;
  }
  return local_c;
}
