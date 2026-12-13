// 功能：功能未能确认；函数体调用了 FUN_41b3c37a。
// 名称：FUN_41b3c44c
// 地址：0x41b3c44c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3c44c(int param_1,QRectF *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QRectF *this;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;

  this = (QRectF *)(param_1 + 0x48);
  iVar1 = FUN_41b3c37a(this);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_2 + 4);
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)this = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    *(undefined4 *)(param_1 + 0x54) = uVar4;
  }
  else {
    QRectF::operator|(this,param_2);
    *(undefined4 *)(param_1 + 0x48) = extraout_s0;
    *(undefined4 *)(param_1 + 0x4c) = extraout_s1;
    *(undefined4 *)(param_1 + 0x50) = extraout_s2;
    *(undefined4 *)(param_1 + 0x54) = extraout_s3;
  }
  return;
}
