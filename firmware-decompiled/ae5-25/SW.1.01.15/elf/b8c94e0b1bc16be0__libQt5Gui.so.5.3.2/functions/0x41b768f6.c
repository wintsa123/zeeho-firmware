// 功能：功能未能确认；可见调用方 QPageLayout::setPageSize。
// 名称：FUN_41b768f6
// 地址：0x41b768f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b768f6(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 0x2c) = *param_2;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0xc) != 0) {
    return;
  }
  fVar4 = *(float *)(param_1 + 0x1c);
  if (*(float *)(param_1 + 0x3c) < *(float *)(param_1 + 0x1c)) {
    fVar4 = *(float *)(param_1 + 0x3c);
  }
  if (fVar4 <= *(float *)(param_1 + 0x2c)) {
    fVar4 = *(float *)(param_1 + 0x2c);
  }
  fVar5 = *(float *)(param_1 + 0x20);
  if (*(float *)(param_1 + 0x40) < *(float *)(param_1 + 0x20)) {
    fVar5 = *(float *)(param_1 + 0x40);
  }
  if (fVar5 <= *(float *)(param_1 + 0x30)) {
    fVar5 = *(float *)(param_1 + 0x30);
  }
  fVar6 = *(float *)(param_1 + 0x24);
  if (*(float *)(param_1 + 0x44) < *(float *)(param_1 + 0x24)) {
    fVar6 = *(float *)(param_1 + 0x44);
  }
  if (fVar6 <= *(float *)(param_1 + 0x34)) {
    fVar6 = *(float *)(param_1 + 0x34);
  }
  *(float *)(param_1 + 0x1c) = fVar4;
  *(float *)(param_1 + 0x20) = fVar5;
  fVar4 = *(float *)(param_1 + 0x28);
  if (*(float *)(param_1 + 0x48) < *(float *)(param_1 + 0x28)) {
    fVar4 = *(float *)(param_1 + 0x48);
  }
  *(float *)(param_1 + 0x24) = fVar6;
  if (fVar4 <= *(float *)(param_1 + 0x38)) {
    fVar4 = *(float *)(param_1 + 0x38);
  }
  *(float *)(param_1 + 0x28) = fVar4;
  return;
}
