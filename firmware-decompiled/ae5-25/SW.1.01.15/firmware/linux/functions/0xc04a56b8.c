// 功能：mounts seq_file 迭代器的 start：加 namespace_sem 读锁定位首个 mount，若位置与上次缓存连续则 seq_list_next 续读，否则 seq_list_start 从头定位；记录 ns 版本与位置。
// 名称：m_start
// 地址：0xc04a56b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_start(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x48);
  down_read(&DAT_c08199b4);
  iVar1 = *piVar4;
  iVar5 = *(int *)(iVar1 + 0x3c);
  if (piVar4[7] == iVar5 && piVar4[6] == *(int *)(iVar1 + 0x38)) {
    uVar2 = piVar4[8];
    uVar3 = piVar4[9];
    if (param_2[1] == uVar3 && *param_2 == uVar2) {
      return;
    }
    if (param_2[1] == uVar3 + (0xfffffffe < uVar2) && *param_2 == uVar2 + 1) {
      iVar1 = seq_list_next(piVar4[4],iVar1 + 0x14,piVar4 + 8,uVar3,param_4);
      piVar4[4] = iVar1;
      return;
    }
  }
  piVar4[6] = *(int *)(iVar1 + 0x38);
  piVar4[7] = iVar5;
  iVar1 = seq_list_start(iVar1 + 0x14,iVar1,*param_2,param_2[1]);
  piVar4[4] = iVar1;
  uVar2 = param_2[1];
  piVar4[8] = *param_2;
  piVar4[9] = uVar2;
  return;
}
