// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 geteuid、FUN_4202d678、FUN_4202d588、snprintf、FUN_4202d690，使用字符串 "%lu"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202e908
// 地址：0x4202e908
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202e908(int param_1)

{
  __uid_t _Var1;
  int iVar2;
  char *__s;
  char *pcVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;

  _Var1 = geteuid();
  uVar4 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_4202d678(param_1,0x18);
  if (iVar2 == 0) {
    return 0;
  }
  __s = (char *)FUN_4202d588(param_1,uVar4,0x18);
  snprintf(__s,0x18,"%lu",_Var1,unaff_r4);
  if (*__s == '\0') {
    iVar2 = 0x18;
  }
  else {
    iVar2 = 1 - (int)__s;
    do {
      pcVar3 = __s + iVar2;
      __s = __s + 1;
    } while (*__s != '\0');
    iVar2 = 0x18 - (int)pcVar3;
  }
  FUN_4202d690(param_1,iVar2);
  return 1;
}
