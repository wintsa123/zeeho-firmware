// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1838 处的操作。
// 名称：gco2D_SetClipping
// 地址：0x1c448
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetClipping(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  DAT_00055520 = DAT_00055520 + 1;
  if (param_2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x1838) = 0;
    *(undefined4 *)(param_1 + 0x183c) = 0;
    *(undefined4 *)(param_1 + 0x1840) = 0x7fff;
    *(undefined4 *)(param_1 + 0x1844) = 0x7fff;
  }
  else {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *(undefined4 *)(param_1 + 0x1838) = *param_2;
    *(undefined4 *)(param_1 + 0x183c) = uVar1;
    *(undefined4 *)(param_1 + 0x1840) = uVar2;
    *(undefined4 *)(param_1 + 0x1844) = uVar3;
  }
  iVar4 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x183c);
  uVar2 = *(undefined4 *)(param_1 + 0x1840);
  uVar3 = *(undefined4 *)(param_1 + 0x1844);
  *(undefined4 *)(iVar4 + 0x2b4) = *(undefined4 *)(param_1 + 0x1838);
  *(undefined4 *)(iVar4 + 0x2b8) = uVar1;
  *(undefined4 *)(iVar4 + 700) = uVar2;
  *(undefined4 *)(iVar4 + 0x2c0) = uVar3;
  DAT_00055520 = DAT_00055520 + 1;
  return 0;
}
