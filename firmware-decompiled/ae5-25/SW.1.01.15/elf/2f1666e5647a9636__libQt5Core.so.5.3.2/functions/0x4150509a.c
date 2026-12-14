// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QMargins、FUN_4150522c、FUN_414f557e，使用字符串 "QMargins("，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x4150509a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QMargins const&) */

int * operator<<(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  uVar1 = FUN_414f55f2(param_2,"QMargins(",0,iVar3,param_4);
  uVar1 = FUN_4150522c(uVar1,*param_3);
  uVar1 = FUN_414f55f2(uVar1,", ");
  uVar1 = FUN_4150522c(uVar1,param_3[1]);
  uVar1 = FUN_414f55f2(uVar1,", ");
  uVar1 = FUN_4150522c(uVar1,param_3[2]);
  uVar1 = FUN_414f55f2(uVar1,", ");
  puVar2 = (undefined4 *)FUN_4150522c(uVar1,param_3[3]);
  QTextStream::operator<<((QTextStream *)*puVar2,')');
  FUN_414f557e(puVar2);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
