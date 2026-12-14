// 功能：proc_get_link：proc 符号链接 follow_get_link 实现；原子增加 pde+0x44 引用，设置 delayed_call 清理回调 proc_put_link 与 pde 参数，返回 pde+0x3c 保存的链接目标字符串。
// 名称：proc_reg_get_unmapped_area
// 地址：0xc04c3718
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_reg_get_unmapped_area
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_20 [2];

  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + -0x1c);
  piVar3 = (int *)(iVar6 + 0x44);
  iVar5 = 0;
  while( true ) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar7 = *piVar3;
      bVar2 = false;
      if (iVar7 == iVar5) {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar3 = iVar5 + 1;
        }
      }
    } while (bVar2);
    if (iVar7 == iVar5) break;
    if (iVar7 < 0) {
      return 0xfffffffb;
    }
    iVar5 = iVar7;
  }
  pcVar4 = *(code **)(*(int *)(iVar6 + 0x24) + 0x4c);
  if ((pcVar4 != (code *)0x0) ||
     (pcVar4 = *(code **)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x178) + 0x10),
     pcVar4 != (code *)0x0)) {
    auStack_20[0] = param_5;
    param_2 = (*pcVar4)();
  }
  unuse_pde(iVar6);
  return param_2;
}
