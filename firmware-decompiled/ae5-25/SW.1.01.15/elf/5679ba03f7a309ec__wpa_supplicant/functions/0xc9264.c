// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp，使用字符串 "scan"，根据条件分支处理，返回处理结果。
// 名称：FUN_000c9264
// 地址：0xc9264
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c9264(char *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = strcmp(param_1,"scan");
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = strcmp(param_1,"p2p-scan");
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
