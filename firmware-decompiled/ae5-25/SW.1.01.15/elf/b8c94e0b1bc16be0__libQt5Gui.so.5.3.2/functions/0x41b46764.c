// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::QTextFormat、FUN_41b1e4a4、QTextFormat::~QTextFormat，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b46764
// 地址：0x41b46764
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b46764(int *param_1,QTextFormat *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  QTextFormat *this;
  int iVar4;
  int *piStack_20;
  QTextFormat *pQStack_1c;
  uint uStack_18;

  piStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  QTextFormat::QTextFormat((QTextFormat *)&piStack_20,param_2);
  iVar1 = *param_1;
  uVar3 = 0;
  if ((int)param_3 < 0) {
    param_3 = *(uint *)(iVar1 + 4);
  }
  uVar2 = *(uint *)(iVar1 + 8) & 0x7fffffff;
  if ((int)uVar2 < (int)param_3) {
    uVar3 = 8;
    uVar2 = param_3;
  }
  else if (((-1 < *(char *)(iVar1 + 0xb)) && ((int)param_3 < *(int *)(iVar1 + 4))) &&
          ((int)param_3 < (int)uVar2 >> 1)) {
    uVar3 = 8;
    uVar2 = param_3;
  }
  FUN_41b1e4a4(param_1,param_3,uVar2,uVar3);
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar4 = *(int *)(iVar1 + 0xc);
    this = (QTextFormat *)(iVar4 + *(int *)(iVar1 + 4) * 8 + iVar1);
    while (this != (QTextFormat *)(iVar4 + iVar1)) {
      this = this + -8;
      QTextFormat::operator=(this,(QTextFormat *)&piStack_20);
    }
  }
  QTextFormat::~QTextFormat((QTextFormat *)&piStack_20);
  return param_1;
}
