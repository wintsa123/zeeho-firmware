// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、access、unlink、__errno_location、strerror，使用字符串 "WifiConfig"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021d10
// 地址：0x21d10
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_00021d10(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_30 [28];

  iVar4 = 0;
  FUN_00017c9c(auStack_30,"WifiConfig","WifiConfig","clearSoftapCfg",0);
  iVar1 = access(*(char **)(param_1 + 0x18),0);
  if ((iVar1 == 0) && (iVar4 = unlink(*(char **)(param_1 + 0x18)), iVar4 < 0)) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"WifiConfig","Clear softap config fail, ErrorType:%s",pcVar3);
  }
  FUN_00017d80(auStack_30);
  return iVar4;
}
