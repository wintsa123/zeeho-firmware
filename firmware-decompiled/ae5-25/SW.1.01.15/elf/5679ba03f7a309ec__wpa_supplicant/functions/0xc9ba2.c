// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072e52、FUN_0004f0ac、FUN_00025bcc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c9ba2
// 地址：0xc9ba2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9ba2(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  bVar1 = false;
  iVar3 = *param_1;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x18);
    iVar2 = FUN_00072e52(iVar3);
    if (iVar2 == 1) {
      bVar1 = true;
    }
    if ((*(int *)(iVar3 + 0xb4c) != 0) ||
       ((*(int *)(iVar3 + 0xf4) != 0 && (*(int *)(*(int *)(iVar3 + 0xf4) + 0x2b8) != 0)))) {
      FUN_0004f0ac(iVar3);
    }
    iVar3 = iVar4;
  }
  if (bVar1) {
    return;
  }
  FUN_00025bcc();
  return;
}
