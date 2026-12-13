// 功能：功能未能确认；函数体调用了 FUN_41981f18。
// 名称：FUN_41981294
// 地址：0x41981294
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41981294(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;

  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = -1;
  fVar5 = 0.0;
  for (iVar2 = 0; iVar2 < iVar1 + -1; iVar2 = iVar2 + 1) {
    fVar4 = (float)FUN_41981f18(param_1,0,iVar2);
    if (fVar4 < fVar5) {
      fVar5 = fVar4;
      iVar3 = iVar2;
    }
  }
  return iVar3;
}
