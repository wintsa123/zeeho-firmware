// 功能：把 JSON \uXXXX 转义转为 UTF-8：支持代理对合并，按码点范围输出 1-4 字节，推进输出指针，非法或超范围返回 0
// 名称：FUN_005742d0
// 地址：0x5742d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005742d0(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  byte local_10;
  undefined1 local_f;
  byte local_e;
  byte local_d;
  char *local_c;

  local_10 = 0;
  if ((param_2 - param_1 < 6) ||
     ((local_c = (char *)FUN_0057420c(param_1 + 2), (char *)0xdbff < local_c &&
      (local_c < (char *)0xe000)))) {
LAB_00574498:
    local_f = 0;
  }
  else {
    if ((local_c < (char *)0xd800) || ((char *)0xdbff < local_c)) {
      local_f = 6;
    }
    else {
      local_f = 0xc;
      if ((((param_2 - (param_1 + 6) < 6) || (*(char *)(param_1 + 6) != '\\')) ||
          (*(char *)(param_1 + 7) != 'u')) ||
         ((uVar2 = FUN_0057420c(param_1 + 8), uVar2 < 0xdc00 || (0xdfff < uVar2))))
      goto LAB_00574498;
      local_c = (char *)((((uint)local_c & 0x3ff) << 10 | uVar2 & 0x3ff) + 0x10000);
    }
    if (local_c < (char *)0x80) {
      local_d = 1;
    }
    else if (local_c < (char *)0x800) {
      local_d = 2;
      local_10 = 0xc0;
    }
    else if (local_c < "\x7fELF\x01\x01\x01\x03") {
      local_d = 3;
      local_10 = 0xe0;
    }
    else {
      if ("ESaISt4pairIKS5_S8_EEE8key_compEv" < local_c) goto LAB_00574498;
      local_d = 4;
      local_10 = 0xf0;
    }
    local_e = local_d;
    while( true ) {
      local_e = local_e - 1;
      bVar1 = (byte)local_c;
      if (local_e == 0) break;
      *(byte *)((uint)local_e + *param_3) = bVar1 & 0x3f | 0x80;
      local_c = (char *)((uint)local_c >> 6);
    }
    if (local_d < 2) {
      *(byte *)*param_3 = bVar1 & 0x7f;
    }
    else {
      *(byte *)*param_3 = local_10 | bVar1;
    }
    *param_3 = *param_3 + (uint)local_d;
  }
  return local_f;
}
