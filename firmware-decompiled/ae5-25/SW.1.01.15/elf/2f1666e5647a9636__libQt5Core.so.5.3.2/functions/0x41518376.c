// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：operator<
// 地址：0x41518376
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QElapsedTimer const&, QElapsedTimer const&) */

undefined4 operator<(QElapsedTimer *param_1,QElapsedTimer *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar2 = *(uint *)param_2;
  iVar3 = *(int *)(param_2 + 4);
  uVar4 = *(uint *)param_1;
  iVar5 = *(int *)(param_1 + 4);
  if ((int)((iVar5 - iVar3) - (uint)(uVar4 < uVar2)) < 0 ==
      (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)(uVar4 < uVar2)))) {
    if (iVar5 == iVar3 && uVar4 == uVar2) {
      iVar5 = *(int *)(param_1 + 0xc);
      iVar3 = *(int *)(param_2 + 0xc);
      if ((int)((iVar5 - iVar3) - (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_2 + 8))) < 0 ==
          (SBORROW4(iVar5,iVar3) !=
          SBORROW4(iVar5 - iVar3,(uint)(*(uint *)(param_1 + 8) < *(uint *)(param_2 + 8))))) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
