// 功能：设置 dumpable。
// 名称：set_dumpable
// 地址：0xc0497284
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_dumpable(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  if (2 < param_2) {
    warn_slowpath_null("fs/exec.c",0x768);
    return;
  }
  puVar4 = (uint *)(param_1 + 0x178);
  do {
    uVar3 = *(uint *)(param_1 + 0x178);
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar5 = *puVar4;
      bVar2 = false;
      if (uVar5 == uVar3) {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *puVar4 = uVar3 & 0xfffffffc | param_2;
        }
      }
    } while (bVar2);
  } while (uVar3 != uVar5);
  return;
}
