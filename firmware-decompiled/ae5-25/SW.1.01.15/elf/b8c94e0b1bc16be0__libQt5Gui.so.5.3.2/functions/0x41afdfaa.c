// 功能：实现 frameRect：处理相关业务逻辑；调用 QMovie::frameRect，返回处理结果。
// 名称：frameRect
// 地址：0x41afdfaa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::frameRect() const */

void QMovie::frameRect(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(in_r1 + 4);
  uVar1 = *(undefined4 *)(iVar3 + 0x50);
  uVar2 = *(undefined4 *)(iVar3 + 0x54);
  uVar4 = *(undefined4 *)(iVar3 + 0x58);
  *in_r0 = *(undefined4 *)(iVar3 + 0x4c);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar4;
  return;
}
