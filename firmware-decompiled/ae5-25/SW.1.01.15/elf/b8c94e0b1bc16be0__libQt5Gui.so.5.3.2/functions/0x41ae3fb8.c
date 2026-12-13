// 功能：功能未能确认；可见对 QListData::detach 的调用。
// 名称：FUN_41ae3fb8
// 地址：0x41ae3fb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae3fb8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  puVar3 = (uint *)*param_2;
  if (1 < *puVar3) {
    uVar4 = puVar3[2];
    uVar1 = QListData::detach((int)param_2);
    iVar2 = *param_2;
    FUN_41adee24(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4,iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,
                 puVar3 + uVar4 + 4);
    iVar2 = FUN_41ad6ab4(uVar1);
    if (iVar2 == 0) {
      FUN_41adedce(uVar1);
    }
  }
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
