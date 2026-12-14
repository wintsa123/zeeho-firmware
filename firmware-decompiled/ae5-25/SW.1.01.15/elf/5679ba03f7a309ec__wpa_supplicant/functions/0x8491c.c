// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a、strstr，使用字符串 "allow_canned_success=1"，根据条件分支处理，返回处理结果。
// 名称：FUN_0008491c
// 地址：0x8491c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008491c(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = FUN_0008451a();
  uVar3 = 0;
  if (((iVar1 != 0) && (uVar3 = 0, *(char **)(iVar1 + 0x10c) != (char *)0x0)) &&
     (pcVar2 = strstr(*(char **)(iVar1 + 0x10c),"allow_canned_success=1"), uVar3 = 0,
     pcVar2 != (char *)0x0)) {
    uVar3 = 1;
  }
  return uVar3;
}
