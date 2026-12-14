// 功能：实现 geometry：处理相关业务逻辑；调用 QScreen::geometry，返回处理结果。
// 名称：geometry
// 地址：0x41aee450
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::geometry() const */

void QScreen::geometry(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(in_r1 + 4);
  uVar1 = *(undefined4 *)(iVar3 + 0x58);
  uVar2 = *(undefined4 *)(iVar3 + 0x5c);
  uVar4 = *(undefined4 *)(iVar3 + 0x60);
  *in_r0 = *(undefined4 *)(iVar3 + 0x54);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar4;
  return;
}
