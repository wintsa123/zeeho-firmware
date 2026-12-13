// 功能：功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。
// 名称：FUN_00213120
// 地址：0x213120
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00213120(undefined1 *param_1,int param_2,short *param_3)

{
  uint uVar1;
  uint uVar2;

  FUN_00236310(param_3);
  uVar1 = (uint)*param_3;
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f;
  }
  uVar2 = (uint)param_3[1];
  *param_1 = (char)uVar1;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  uVar1 = (uint)param_3[8];
  param_1[1] = (char)uVar2;
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f;
  }
  uVar2 = (uint)param_3[9];
  param_1[param_2] = (char)uVar1;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (int)-uVar2 >> 0x1f;
  }
  param_1[param_2 + 1] = (char)uVar2;
  return;
}
