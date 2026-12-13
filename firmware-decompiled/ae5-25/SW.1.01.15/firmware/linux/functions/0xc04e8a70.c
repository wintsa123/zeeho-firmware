// 功能：功能未能确认；通过 piVar1[0x16] + 4 处的函数指针间接调用。
// 名称：ovl_dentry_weak_revalidate
// 地址：0xc04e8a70
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_dentry_weak_revalidate(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 100);
  uVar4 = *(uint *)(iVar3 + 0x18);
  if (uVar4 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = 1;
    uVar2 = 0;
    do {
      piVar1 = *(int **)(iVar3 + 0x20 + uVar2 * 8);
      uVar2 = uVar2 + 1;
      if (*piVar1 << 0x14 < 0) {
        iVar5 = (**(code **)(piVar1[0x16] + 4))(piVar1,param_2);
        if (iVar5 < 1) {
          return iVar5;
        }
        uVar4 = *(uint *)(iVar3 + 0x18);
      }
    } while (uVar2 < uVar4);
  }
  return iVar5;
}
