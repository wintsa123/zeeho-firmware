// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "sme-connect"，根据条件分支处理，返回处理结果。
// 名称：FUN_000c923c
// 地址：0xc923c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c923c(char *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = strcmp(param_1,"sme-connect");
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = strcmp(param_1,"connect");
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
