// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x14 处的操作。
// 名称：operator<<
// 地址：0x41bb943e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QQuaternion const&) */

int * operator<<(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QTextStream *this;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  *(undefined1 *)(iVar2 + 0x14) = 0;
  FUN_41ad6b32(param_2,"QQuaternion(scalar:",0,iVar2,param_4);
  uVar1 = FUN_41b62b9c(*param_3);
  FUN_41ad6b32(uVar1,", vector:(");
  uVar1 = FUN_41b62b9c(param_3[1]);
  FUN_41ad6b32(uVar1,&DAT_41bc7345);
  uVar1 = FUN_41b62b9c(param_3[2]);
  FUN_41ad6b32(uVar1,&DAT_41bc7345);
  uVar1 = FUN_41b62b9c(param_3[3]);
  FUN_41ad6b32(uVar1,&DAT_41bc6d0f);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
