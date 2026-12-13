// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x30 处的操作。
// 名称：_AddFree
// 地址：0xc0578f28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _AddFree(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_r5;
  bool bVar4;

  bVar4 = param_4 == 1;
  if (bVar4) {
    param_4 = -0xf0;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (bVar4) {
    *(int *)(iVar3 + param_3 * 4) = param_4;
  }
  else {
    unaff_r5 = 0xffffffff;
    *(uint *)(iVar3 + param_3 * 4) = param_4 << 8 | 0x20;
    iVar3 = iVar3 + param_3 * 4;
  }
  if (!bVar4) {
    *(undefined4 *)(iVar3 + 4) = unaff_r5;
  }
  if (param_2 < *(uint *)(param_1 + 0x1c)) {
    iVar3 = *(int *)(param_1 + 0x44);
    uVar2 = *(uint *)(iVar3 + param_2 * 4) & 0xf0;
    if (uVar2 == 0x10) {
      *(uint *)(iVar3 + param_2 * 4) = param_3 << 8 | 0x10;
      return 0;
    }
    if (uVar2 == 0x20) {
      *(int *)(iVar3 + param_2 * 4 + 4) = param_3;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffa;
    }
  }
  else {
    *(int *)(param_1 + 0x30) = param_3;
    uVar1 = 0;
  }
  return uVar1;
}
