// 功能：功能未能确认；可见将 0x1c 写入 param_1 偏移 100 处的操作。
// 名称：FUN_0007c370
// 地址：0x7c370
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c370(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;

  pcVar4 = *(code **)(param_1 + 0x20);
  iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
  uVar2 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),iVar1 + -1);
  iVar3 = FUN_00080678(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14),0);
  if (iVar3 == 1) {
    uVar2 = 1;
  }
  else {
    *(int *)(param_1 + 0x60) = iVar1 + -1;
    *(undefined4 *)(param_1 + 0x68) = uVar2;
    if (iVar3 == 2) {
      *(undefined4 *)(param_1 + 100) = 0x1c;
    }
    else {
      *(undefined4 *)(param_1 + 100) = 0x1b;
    }
    uVar2 = (*pcVar4)(0,param_1);
  }
  return uVar2;
}
