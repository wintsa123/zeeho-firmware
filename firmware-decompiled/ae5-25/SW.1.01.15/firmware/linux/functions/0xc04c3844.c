// 功能：proc_reg_poll：proc 文件 poll 包装；获取 pde 引用后调用 proc_fops+0x20 的 poll，缺省返回 DEFAULT_POLLMASK(0x145)，随后 unuse_pde 释放。
// 名称：proc_reg_poll
// 地址：0xc04c3844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_reg_poll(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(*(int *)(param_1 + 0x10) + -0x1c);
  piVar4 = (int *)(iVar8 + 0x44);
  iVar3 = 0;
  while( true ) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar2 = false;
      if (iVar7 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar4 = iVar3 + 1;
        }
      }
    } while (bVar2);
    if (iVar7 == iVar3) break;
    if (iVar7 < 0) {
      return 0x145;
    }
    iVar3 = iVar7;
  }
  uVar6 = 0x145;
  pcVar5 = *(code **)(*(int *)(iVar8 + 0x24) + 0x20);
  if (pcVar5 != (code *)0x0) {
    uVar6 = (*pcVar5)();
  }
  unuse_pde(iVar8);
  return uVar6;
}
