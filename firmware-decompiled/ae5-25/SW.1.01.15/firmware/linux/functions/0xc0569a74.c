// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：gc_info_show
// 地址：0xc0569a74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gc_info_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  if (*(int *)(iVar2 + 0xac) != -1) {
    iVar1 = *(int *)(*(int *)(iVar2 + 4) + 0xc);
    uVar4 = *(undefined4 *)(iVar1 + 0x10);
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    seq_printf(param_1,"gpu      : %d\n",0,iVar1,param_4);
    seq_printf(param_1,"model    : %4x\n",uVar4);
    seq_printf(param_1,"revision : %4x\n",uVar3);
    seq_printf(param_1,"\n");
  }
  if (*(int *)(iVar2 + 0xb0) != -1) {
    iVar1 = *(int *)(*(int *)(iVar2 + 8) + 0xc);
    uVar4 = *(undefined4 *)(iVar1 + 0x10);
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    seq_printf(param_1,"gpu      : %d\n",1,iVar1,param_4);
    seq_printf(param_1,"model    : %4x\n",uVar4);
    seq_printf(param_1,"revision : %4x\n",uVar3);
    seq_printf(param_1,"\n");
  }
  if (*(int *)(iVar2 + 0xb4) != -1) {
    iVar2 = *(int *)(*(int *)(iVar2 + 0xc) + 0xc);
    uVar4 = *(undefined4 *)(iVar2 + 0x10);
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    seq_printf(param_1,"gpu      : %d\n",2,iVar2,param_4);
    seq_printf(param_1,"model    : %4x\n",uVar4);
    seq_printf(param_1,"revision : %4x\n",uVar3);
    seq_printf(param_1,"\n");
  }
  return 0;
}
