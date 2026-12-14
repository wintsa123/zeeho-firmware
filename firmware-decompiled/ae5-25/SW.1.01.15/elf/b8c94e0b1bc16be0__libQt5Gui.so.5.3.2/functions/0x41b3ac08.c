// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextDocumentLayout::doLayout，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3ac08
// 地址：0x41b3ac08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3ac08(int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x84) != -1) && (*(int *)(param_1 + 0x84) <= param_2)) {
    while ((iVar1 = *(int *)(param_1 + 0x84), iVar1 != -1 && (iVar1 < param_2))) {
      QTextDocumentLayout::doLayout
                (*(QTextDocumentLayout **)(param_1 + 4),iVar1,0,0x7fffffff - iVar1);
    }
  }
  return;
}
