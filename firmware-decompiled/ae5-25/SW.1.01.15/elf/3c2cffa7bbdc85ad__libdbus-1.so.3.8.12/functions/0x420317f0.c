// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_4202d678、FUN_4202d588、snprintf、FUN_4202d690，使用字符串 "%ld"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420317f0
// 地址：0x420317f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420317f0(int param_1,undefined4 param_2)

{
  int iVar1;
  char *__s;
  char *pcVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_4202d678(param_1,0xc);
  if (iVar1 == 0) {
    return 0;
  }
  __s = (char *)FUN_4202d588(param_1,uVar3,0xc);
  snprintf(__s,0xc,"%ld",param_2);
  if (*__s == '\0') {
    iVar1 = 0xc;
  }
  else {
    iVar1 = 1 - (int)__s;
    do {
      pcVar2 = __s + iVar1;
      __s = __s + 1;
    } while (*__s != '\0');
    iVar1 = 0xc - (int)pcVar2;
  }
  FUN_4202d690(param_1,iVar1);
  return 1;
}
