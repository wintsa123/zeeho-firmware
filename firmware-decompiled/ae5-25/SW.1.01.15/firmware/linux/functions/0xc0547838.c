// 功能：释放 legacy linehandle：遍历句柄内每条线调用 gpiod_free，释放 label 与句柄结构并 put_device 释放芯片引用。
// 名称：linehandle_release
// 地址：0xc0547838
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 linehandle_release(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_2 + 0x78);
  iVar4 = *piVar3;
  if (piVar3[0x42] != 0) {
    piVar2 = piVar3 + 1;
    uVar1 = 0;
    do {
      piVar2 = piVar2 + 1;
      uVar1 = uVar1 + 1;
      gpiod_free(*piVar2);
    } while (uVar1 < (uint)piVar3[0x42]);
  }
  kfree(piVar3[1]);
  kfree(piVar3);
  put_device(iVar4 + 8);
  return 0;
}
