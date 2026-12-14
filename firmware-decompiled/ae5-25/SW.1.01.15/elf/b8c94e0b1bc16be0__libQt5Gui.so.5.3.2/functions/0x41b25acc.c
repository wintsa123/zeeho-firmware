// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::QTextFormat、FUN_41b25964、FUN_41b22e20、QTextFormat::~QTextFormat，操作全局量 LAB_41b25aee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b25acc
// 地址：0x41b25acc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b25acc(int *param_1,QTextFormat *param_2)

{
  uint uVar1;
  QTextFormat *this;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piStack_18;
  QTextFormat *pQStack_14;

  piStack_18 = param_1;
  pQStack_14 = param_2;
  QTextFormat::QTextFormat((QTextFormat *)&piStack_18,param_2);
  puVar4 = (uint *)*param_1;
  uVar2 = puVar4[2] & 0x7fffffff;
  uVar1 = puVar4[1] + 1;
  if (*puVar4 < 2) {
    if (uVar1 <= uVar2) goto LAB_41b25aee;
    uVar3 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar3 = 8;
  }
  else {
    uVar3 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_41b25964(param_1,puVar4[1],uVar2,uVar3);
LAB_41b25aee:
  this = (QTextFormat *)FUN_41b22e20(*param_1);
  QTextFormat::QTextFormat(this,(QTextFormat *)&piStack_18);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QTextFormat::~QTextFormat((QTextFormat *)&piStack_18);
  return;
}
