// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：inet_getname
// 地址：0xc067a718
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_getname(int param_1,undefined2 *param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  puVar2 = *(undefined4 **)(param_1 + 0x14);
  *param_2 = 2;
  if (param_4 == 0) {
    iVar4 = puVar2[1];
    if (iVar4 == 0) {
      iVar4 = puVar2[0x73];
    }
    uVar1 = *(undefined2 *)(puVar2 + 0x75);
    *(int *)(param_2 + 2) = iVar4;
    param_2[1] = uVar1;
LAB_c067a740:
    __memzero(param_2 + 4,8);
    *param_3 = 0x10;
    return 0;
  }
  if (*(short *)(puVar2 + 3) != 0) {
    if (param_4 == 1) {
      uVar3 = 0x84 >> *(sbyte *)((int)puVar2 + 0x12) & 1;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      param_2[1] = *(short *)(puVar2 + 3);
      *(undefined4 *)(param_2 + 2) = *puVar2;
      goto LAB_c067a740;
    }
  }
  return 0xffffff95;
}
