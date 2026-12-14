// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0007aad8、DAT_0007aadc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011972
// 地址：0x11972
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00011972(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  bVar2 = false;
  iVar4 = 0;
  DAT_0007aad8 = 0;
  iVar3 = DAT_0007aadc;
  while (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 0xc);
    if (iVar4 < *piVar1) {
      bVar2 = true;
      iVar4 = *piVar1;
    }
  }
  if (bVar2) {
    DAT_0007aad8 = iVar4;
  }
  return;
}
