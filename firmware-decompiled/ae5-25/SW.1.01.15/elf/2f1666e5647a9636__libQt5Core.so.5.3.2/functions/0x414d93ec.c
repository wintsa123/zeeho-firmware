// 功能：功能未能确认；函数体调用了 FUN_414d984c。
// 名称：FUN_414d93ec
// 地址：0x414d93ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_414d93ec(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_c;

  iVar3 = *(int *)(*(int *)(param_1 + 100) + 0xc);
  if (iVar3 != 0) {
    local_c = param_2;
    piVar2 = (int *)FUN_414d984c(param_1 + 100,&local_c,0,iVar3,param_1);
    if (*piVar2 != *(int *)(param_1 + 100)) {
      uVar1 = *(uint *)(*piVar2 + 0xc);
      goto LAB_414d93fc;
    }
  }
  uVar1 = 0xffffffff;
LAB_414d93fc:
  return ~uVar1 >> 0x1f;
}
