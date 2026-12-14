// 功能：按 PEM 头判断证书、私钥或 CSR 文本类型
// 名称：FUN_004683fa
// 地址：0x4683fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004683fa(void *param_1,uint param_2)

{
  int iVar1;
  uint local_c;

  if ((2 < param_2) && (iVar1 = memcmp(param_1,DAT_00674d6c,3), iVar1 == 0)) {
    return 1;
  }
  if (3 < param_2) {
    iVar1 = memcmp(param_1,DAT_00674d70,4);
    if (iVar1 == 0) {
      return 3;
    }
    iVar1 = memcmp(param_1,DAT_00674d74,4);
    if (iVar1 == 0) {
      return 3;
    }
  }
  if (1 < param_2) {
    iVar1 = memcmp(param_1,DAT_00674d78,2);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = memcmp(param_1,DAT_00674d7c,2);
    if (iVar1 == 0) {
      return 2;
    }
  }
  local_c = 0;
  while( true ) {
    if (param_2 <= local_c) {
      return 4;
    }
    if (*(char *)(local_c + (int)param_1) < '\0') break;
    local_c = local_c + 1;
  }
  return 0;
}
