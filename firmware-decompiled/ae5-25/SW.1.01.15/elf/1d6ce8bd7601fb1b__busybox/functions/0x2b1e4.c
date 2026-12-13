// 功能：功能未能确认；函数体调用了 FUN_0002603c、FUN_000104c8。
// 名称：FUN_0002b1e4
// 地址：0x2b1e4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002b1e4(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if ((*param_1 & 0xff00) == 0x2100) {
    if (*(int *)(DAT_000d9a80 + -0x1c) == 0) {
      param_2 = param_1[2];
    }
    else {
      param_2 = param_1[3];
    }
  }
  else {
    uVar1 = FUN_0002603c(1);
    FUN_000104c8(param_1,uVar1);
    uVar2 = FUN_000299c4();
    if (*(int *)(DAT_000d9a80 + -0x1c) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
    }
    iVar3 = FUN_00089498(param_2,uVar2,uVar4,*(int *)(DAT_000d9a80 + -0x1c),param_4);
    if (iVar3 != 0) {
      FUN_0001aed8(param_2,uVar2,uVar4 & 2);
    }
    FUN_000260bc(uVar1);
  }
  return param_2;
}
