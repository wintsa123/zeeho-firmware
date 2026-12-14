// 功能：实现 systemRect：处理相关业务逻辑；调用 QPaintEngine::systemRect，返回处理结果。
// 名称：systemRect
// 地址：0x41b7a698
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::systemRect() const */

void QPaintEngine::systemRect(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(in_r1 + 0x10);
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  uVar4 = *(undefined4 *)(iVar3 + 0x1c);
  *in_r0 = *(undefined4 *)(iVar3 + 0x10);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar4;
  return;
}
