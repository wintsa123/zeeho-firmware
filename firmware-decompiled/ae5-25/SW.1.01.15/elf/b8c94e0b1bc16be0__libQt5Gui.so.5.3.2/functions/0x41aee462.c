// 功能：实现 availableGeometry：处理相关业务逻辑；调用 QScreen::availableGeometry，返回处理结果。
// 名称：availableGeometry
// 地址：0x41aee462
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::availableGeometry() const */

void QScreen::availableGeometry(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(in_r1 + 4);
  uVar1 = *(undefined4 *)(iVar3 + 0x68);
  uVar2 = *(undefined4 *)(iVar3 + 0x6c);
  uVar4 = *(undefined4 *)(iVar3 + 0x70);
  *in_r0 = *(undefined4 *)(iVar3 + 100);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar4;
  return;
}
