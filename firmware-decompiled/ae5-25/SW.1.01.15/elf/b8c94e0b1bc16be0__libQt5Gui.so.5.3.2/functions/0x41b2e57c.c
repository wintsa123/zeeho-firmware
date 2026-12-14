// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b304be、QTextFormatCollection::objectFormatIndex、QTextFormatCollection::format、FUN_41b2e33e、QTextFormat::~QTextFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2e57c
// 地址：0x41b2e57c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2e57c(int param_1,int param_2)

{
  int iVar1;
  int local_24;
  QTextFormat aQStack_20 [12];

  if (param_2 < 0) {
    iVar1 = 0;
  }
  else {
    local_24 = param_2;
    iVar1 = FUN_41b304be(*(undefined4 *)(param_1 + 0xa8),&local_24);
    if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x10), iVar1 == 0)) {
      QTextFormatCollection::objectFormatIndex((QTextFormatCollection *)(param_1 + 0x7c),param_2);
      QTextFormatCollection::format((int)aQStack_20);
      iVar1 = FUN_41b2e33e(param_1,aQStack_20,param_2);
      QTextFormat::~QTextFormat(aQStack_20);
    }
  }
  return iVar1;
}
