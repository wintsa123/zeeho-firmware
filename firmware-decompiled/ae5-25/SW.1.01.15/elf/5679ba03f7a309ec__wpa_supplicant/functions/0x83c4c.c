// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000855d8、FUN_000204c8，使用字符串 "EAPOL: EAP Session-Id not available"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083c4c
// 地址：0x83c4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00083c4c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar1 = FUN_000855d8(*(undefined4 *)(param_1 + 0x94)), iVar1 == 0)) {
    FUN_000204c8(2,"EAPOL: EAP Session-Id not available");
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x94);
  iVar1 = 0;
  if ((iVar2 == 0) || (iVar1 = *(int *)(iVar2 + 0x48), iVar1 == 0)) {
    iVar2 = iVar1;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x4c);
  }
  *param_2 = iVar2;
  return iVar1;
}
