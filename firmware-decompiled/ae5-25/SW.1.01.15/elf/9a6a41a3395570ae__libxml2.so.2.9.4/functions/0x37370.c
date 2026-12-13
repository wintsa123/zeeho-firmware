// 功能：功能未能确认；可见对 xmlHashScanFull、xmlHashSize 的调用。
// 名称：FUN_00037370
// 地址：0x37370
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00037370(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x160) != 0) {
    xmlHashScanFull(*(int *)(param_1 + 0x160),&LAB_000373a8_1,param_1,param_4,param_4);
    iVar1 = xmlHashSize(*(undefined4 *)(param_1 + 0x160));
    if (iVar1 == 0) {
      xmlHashFree(*(undefined4 *)(param_1 + 0x160),0);
      *(undefined4 *)(param_1 + 0x160) = 0;
      return;
    }
  }
  return;
}
