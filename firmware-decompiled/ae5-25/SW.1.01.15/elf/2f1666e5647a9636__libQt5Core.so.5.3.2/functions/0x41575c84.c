// 功能：功能未能确认；函数体调用了 FUN_41575a44、FUN_41575ae8。
// 名称：FUN_41575c84
// 地址：0x41575c84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41575c84(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  piStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_41575a44(&piStack_20);
  puVar4 = (uint *)*param_1;
  uVar3 = puVar4[2] & 0x7fffffff;
  uVar1 = puVar4[1] + 1;
  if (*puVar4 < 2) {
    if (uVar1 <= uVar3) goto LAB_41575ca6;
    uVar2 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar2 = 8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41575ae8(param_1,puVar4[1],uVar3,uVar2);
LAB_41575ca6:
  uVar2 = FUN_41574ca8(*param_1);
  FUN_41575a44(uVar2,&piStack_20);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_414d7bdc(&piStack_20);
  return;
}
