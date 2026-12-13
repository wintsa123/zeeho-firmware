// 功能：功能未能确认；可见调用方 QCss::Scanner::scan。
// 名称：FUN_41b4d944
// 地址：0x41b4d944
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4d944(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  piStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_41b4cb12(&piStack_20);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b4d966;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41b4d824(param_1,puVar5[1],uVar3,uVar4);
LAB_41b4d966:
  iVar2 = *param_1;
  FUN_41b4cb12(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 0x10,&piStack_20);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_41ad6ade(&uStack_1c);
  return;
}
