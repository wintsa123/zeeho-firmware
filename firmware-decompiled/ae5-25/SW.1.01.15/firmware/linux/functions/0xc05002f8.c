// 功能：keyring GC 判定迭代器：检查 key 是否已失效/吊销（flags & 0x21）或过期时间早于给定阈值，并据此决定该 key 是否应从 keyring 中清除。
// 名称：keyring_gc_check_iterator
// 地址：0xc05002f8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool keyring_gc_check_iterator(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  if ((*(uint *)((param_1 & 0xfffffffc) + 0x44) & 0x21) != 0) {
    return true;
  }
  iVar2 = *(int *)((param_1 & 0xfffffffc) + 0x28);
  iVar3 = *param_2;
  bVar4 = iVar3 == iVar2;
  iVar1 = iVar3 - iVar2;
  if (iVar3 >= iVar2) {
    bVar4 = iVar2 == 0;
    iVar1 = iVar2;
  }
  return !bVar4 && iVar1 < 0 == (iVar3 < iVar2 && SBORROW4(iVar3,iVar2));
}
