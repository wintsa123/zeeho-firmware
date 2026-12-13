// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00098226
// 地址：0x98226
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t * FUN_00098226(size_t *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 local_50;
  size_t *local_4c;
  undefined1 auStack_48 [44];
  undefined4 *local_1c;
  uint local_18;
  char *local_14;

  local_18 = 0x14;
  local_50 = param_2;
  local_4c = param_1;
  if (param_1 == (size_t *)0x0) {
    local_4c = (size_t *)FUN_000279b6(0x18);
  }
  if (local_4c == (size_t *)0x0) {
    local_4c = (size_t *)0x0;
  }
  else {
    local_1c = (undefined4 *)FUN_00086d6c(&local_50,auStack_48);
    if (local_1c == (undefined4 *)0x0) {
      local_4c = (size_t *)0x0;
    }
    else if (((param_3 == 0) && (param_4 == 0)) ||
            (iVar1 = FUN_00086d90(local_1c,param_3,param_4), iVar1 != 0)) {
      local_14 = (char *)local_4c[2];
      if ((local_14 == (char *)0x0) || (*local_4c < local_18)) {
        local_14 = (char *)FUN_00029df8(local_18,"a_gentm.c",0xf3);
        if (local_14 == (char *)0x0) {
          FUN_00020326(0xd,0xd8,0x41,"a_gentm.c",0xf6);
          return (size_t *)0x0;
        }
        if (local_4c[2] != 0) {
          FUN_0002a054(local_4c[2]);
        }
        local_4c[2] = (size_t)local_14;
      }
      FUN_0003fb2a(local_14,local_18,"%04d%02d%02d%02d%02d%02dZ",local_1c[5] + 0x76c,local_1c[4] + 1
                   ,local_1c[3],local_1c[2],local_1c[1],*local_1c);
      sVar2 = strlen(local_14);
      *local_4c = sVar2;
      local_4c[1] = 0x18;
    }
    else {
      local_4c = (size_t *)0x0;
    }
  }
  return local_4c;
}
