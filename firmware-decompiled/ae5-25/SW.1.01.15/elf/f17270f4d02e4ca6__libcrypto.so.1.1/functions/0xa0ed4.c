// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getenv、OPENSSL_LH_retrieve、strcmp，使用字符串 "ENV"，并访问全局量 LAB_000a0ef4，根据条件分支处理。
// 名称：FUN_000a0ed4
// 地址：0xa0ed4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * FUN_000a0ed4(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *local_24;
  char *local_20;

  if (param_3 == (char *)0x0) {
    return (char *)0x0;
  }
  if (param_1 == 0) {
    pcVar2 = getenv(param_3);
    return pcVar2;
  }
  if (param_2 != (char *)0x0) {
    local_24 = param_2;
    local_20 = param_3;
    iVar1 = OPENSSL_LH_retrieve(*(undefined4 *)(param_1 + 8),&local_24);
    if (iVar1 != 0) goto LAB_000a0ef4;
    iVar1 = strcmp(param_2,"ENV");
    if ((iVar1 == 0) && (pcVar2 = getenv(param_3), pcVar2 != (char *)0x0)) {
      return pcVar2;
    }
  }
  local_24 = "default";
  local_20 = param_3;
  iVar1 = OPENSSL_LH_retrieve(*(undefined4 *)(param_1 + 8),&local_24);
  if (iVar1 == 0) {
    return (char *)0x0;
  }
LAB_000a0ef4:
  return *(char **)(iVar1 + 8);
}
