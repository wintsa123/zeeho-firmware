// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_00020b58，使用字符串 "P2P-CROSS-CONNECT-DISABLE %s %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048ae4
// 地址：0x48ae4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048ae4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  for (iVar2 = *(int *)*param_1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    if (*(int *)(iVar2 + 0xbdc) != 0) {
      iVar1 = strcmp((char *)(param_1 + 0x14),(char *)(iVar2 + 0xbe4));
      if ((iVar1 == 0) && (*(int *)(iVar2 + 0xbe0) != 0)) {
        FUN_00020b58(*(undefined4 *)(iVar2 + 0x14),3,"P2P-CROSS-CONNECT-DISABLE %s %s",iVar2 + 0x50,
                     (char *)(iVar2 + 0xbe4),param_2);
        *(undefined4 *)(iVar2 + 0xbe0) = 0;
      }
    }
  }
  return;
}
