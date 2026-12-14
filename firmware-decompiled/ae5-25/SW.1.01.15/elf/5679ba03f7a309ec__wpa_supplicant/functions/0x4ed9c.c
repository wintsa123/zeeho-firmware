// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057a98、FUN_00020b58，使用字符串 "P2P-CROSS-CONNECT-DISABLE %s %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ed9c
// 地址：0x4ed9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ed9c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x90) == 0) && (*(int *)(iVar1 + 0x60) != 0)) {
    *(int *)(iVar1 + 0x94) = param_2;
    iVar1 = param_2;
    FUN_00057a98();
    uVar3 = 0;
    if (param_2 == 0) {
      for (iVar2 = *(int *)*param_1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
        if (*(int *)(iVar2 + 0xbdc) != 0) {
          *(undefined4 *)(iVar2 + 0xbdc) = 0;
          *(undefined4 *)(iVar2 + 0xbe0) = 0;
          FUN_00020b58(*(undefined4 *)(iVar2 + 0x14),3,"P2P-CROSS-CONNECT-DISABLE %s %s",
                       iVar2 + 0x50,iVar2 + 0xbe4,iVar1,param_3);
        }
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
