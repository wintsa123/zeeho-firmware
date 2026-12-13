// 功能：功能未能确认；函数体调用了 FUN_415d7d72、FUN_415d139c。
// 名称：FUN_415d3216
// 地址：0x415d3216
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d3216(int param_1,int *param_2,int param_3)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;

  FUN_415d7d72(param_1 + 0x48,*(undefined4 *)(*param_2 + 4));
  iVar3 = *(int *)(*param_2 + 4);
  while (iVar3 = iVar3 + -1, param_3 <= iVar3) {
    uVar1 = FUN_415d139c(*param_2,iVar3);
    puVar2 = (uint *)FUN_415d7fbc(param_1 + 0x48);
    *puVar2 = (uint)uVar1;
  }
  return;
}
