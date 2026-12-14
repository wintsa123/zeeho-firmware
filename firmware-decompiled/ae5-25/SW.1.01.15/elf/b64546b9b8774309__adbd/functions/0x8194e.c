// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp、__ctype_b_loc，使用字符串 "critical,"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008194e
// 地址：0x8194e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008194e(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  ushort **ppuVar3;
  char *__s;
  undefined4 uVar4;
  byte *local_c;

  __s = (char *)*param_1;
  sVar1 = strlen(__s);
  if ((sVar1 < 9) || (iVar2 = strncmp(__s,"critical,",9), iVar2 != 0)) {
    uVar4 = 0;
  }
  else {
    local_c = (byte *)(__s + 9);
    while (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[*local_c] & 0x2000) != 0) {
      local_c = local_c + 1;
    }
    *param_1 = local_c;
    uVar4 = 1;
  }
  return uVar4;
}
