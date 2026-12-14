// 功能：实现 CsrBtCmDmFindFreePcmSlot：清理、释放相关资源或注销对象；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmDmFindFreePcmSlot
// 地址：0x1a2784
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a27bc) */

void CsrBtCmDmFindFreePcmSlot(int param_1)

{
  short *psVar1;
  int iVar2;

  psVar1 = (short *)(param_1 + 0xc6);
  iVar2 = 0;
  do {
    psVar1 = psVar1 + 1;
    iVar2 = iVar2 + 1;
    if (*psVar1 == -1) {
      return;
    }
  } while (iVar2 != 4);
  return;
}
