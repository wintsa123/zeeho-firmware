// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cb1bc、FUN_000204c8，使用字符串 "sme-connect"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e43c
// 地址：0x1e43c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e43c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;

  iVar1 = FUN_000cb1bc(param_1,"sme-connect");
  if ((iVar1 != 0) || (iVar1 = FUN_000cb1bc(param_1,"connect"), iVar1 != 0)) {
    pbVar2 = *(byte **)(iVar1 + 0x18);
    if (*(int *)(pbVar2 + 4) == param_2) {
      FUN_000204c8(2,"Update BSS pointer for the pending connect radio work");
      *(int *)(pbVar2 + 4) = param_3;
      if (param_3 == 0) {
        *pbVar2 = *pbVar2 | 2;
      }
    }
  }
  return;
}
