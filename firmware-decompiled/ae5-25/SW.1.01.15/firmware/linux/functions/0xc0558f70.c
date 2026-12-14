// 功能：非阻塞获取 ldsem 写锁：仅当低 16 位读计数为 0 时把 count 减 0xffff 标记写锁，返回 1，否则返回 0
// 名称：ldsem_down_write_trylock
// 地址：0xc0558f70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ldsem_down_write_trylock(uint *param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *param_1;
  if ((uVar3 & 0xffff) != 0) {
    return 0;
  }
  while( true ) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar4 = *param_1;
      bVar2 = false;
      if (uVar4 == uVar3) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_1 = uVar3 - 0xffff;
        }
      }
    } while (bVar2);
    if (uVar4 == uVar3) break;
    uVar3 = uVar4;
    if ((uVar4 & 0xffff) != 0) {
      return 0;
    }
  }
  return 1;
}
