// 功能：功能未能确认；函数体调用了 FUN_41bbdcb8、FUN_41bbdd90。
// 名称：FUN_41bbddf6
// 地址：0x41bbddf6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbddf6(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 + 0x44;
  FUN_41bbdcb8(iVar3);
  piVar1 = (int *)FUN_41bbdd90(iVar3,param_2,0);
  iVar4 = *piVar1;
  FUN_41bbdcb8(iVar3);
  if (*(int *)(param_1 + 0x44) != iVar4) {
    puVar2 = *(undefined4 **)(iVar4 + 0x18);
    FUN_41bbdd08(iVar3,iVar4);
    *puVar2 = 0xffffffff;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[5] = 0;
  }
  return;
}
