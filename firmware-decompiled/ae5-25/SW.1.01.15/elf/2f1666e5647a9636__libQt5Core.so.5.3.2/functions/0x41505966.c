// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QRect、FUN_4150522c、FUN_414e29cc，使用字符串 "QRect("，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41505966
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QRect const&) */

int * operator<<(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  QTextStream *this;
  int iVar2;
  int iVar3;

  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar1 = FUN_414f55f2(param_2,"QRect(");
  uVar1 = FUN_4150522c(uVar1,*param_3);
  uVar1 = FUN_414e29cc(uVar1,0x2c);
  uVar1 = FUN_4150522c(uVar1,param_3[1]);
  uVar1 = FUN_414e29cc(uVar1,0x20);
  uVar1 = FUN_4150522c(uVar1,(param_3[2] - *param_3) + 1);
  uVar1 = FUN_414e29cc(uVar1,0x78);
  uVar1 = FUN_4150522c(uVar1,(param_3[3] - param_3[1]) + 1);
  FUN_414e29cc(uVar1,0x29);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
