// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5e40、QIcon::paint，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418aa084
// 地址：0x418aa084
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aa084(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_418b5e40(param_1 + 0x34);
    iVar1 = *(int *)(param_1 + 0x34);
    FUN_418b5e40(param_1 + 0x34);
    QIcon::paint(iVar1 + 4,param_2,param_3,*(undefined4 *)(*(int *)(param_1 + 0x34) + 8),0,1);
  }
  return;
}
