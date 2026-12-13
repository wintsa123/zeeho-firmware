// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// 名称：transposed
// 地址：0x41bb65ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::transposed() const */

void QMatrix4x4::transposed(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;

  puVar1 = in_r0;
  puVar2 = in_r1;
  do {
    puVar3 = puVar2 + 4;
    *puVar1 = *puVar2;
    puVar1[4] = puVar2[1];
    puVar1[8] = puVar2[2];
    puVar1[0xc] = puVar2[3];
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != in_r1 + 0x10);
  uVar4 = in_r1[0x10];
  if ((uVar4 & 1) != 0) {
    uVar4 = 0x1f;
  }
  in_r0[0x10] = uVar4;
  return;
}
