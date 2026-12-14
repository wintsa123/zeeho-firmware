// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6b32、QLayoutPolicy、FUN_41ad6b0a，使用字符串 "QLayoutPolicy(horizontalPolicy ="，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb6094
// 地址：0x41bb6094
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41bb6094(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_41ad6b32(param_2,"QLayoutPolicy(horizontalPolicy = ",0,iVar3,param_4);
  QTextStream::operator<<((QTextStream *)*puVar1,*(byte *)(param_3 + 2) & 0xf);
  uVar2 = FUN_41ad6b0a(puVar1);
  puVar1 = (undefined4 *)FUN_41ad6b32(uVar2,", verticalPolicy = ");
  QTextStream::operator<<((QTextStream *)*puVar1,(uint)(*(byte *)(param_3 + 2) >> 4));
  puVar1 = (undefined4 *)FUN_41ad6b0a(puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,')');
  FUN_41ad6b0a(puVar1);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
