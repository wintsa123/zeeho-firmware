// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::startsWith、QString::insert、QString::endsWith、QString::append，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c0e06
// 地址：0x418c0e06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c0e06(int param_1,QString *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((0 < *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10c) + 4)) &&
     (iVar1 = operator==(param_2,(QString *)(*(int *)(param_1 + 0xc) + 0x10c)), iVar1 != 0)) {
    return 2;
  }
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x104) + 4) != 0) &&
     (iVar1 = QString::startsWith(param_2,*(int *)(param_1 + 0xc) + 0x104,1), iVar1 == 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x104);
    QString::insert((int)param_2,(QChar *)0x0,iVar1 + *(int *)(iVar1 + 0xc));
    *param_3 = *param_3 + *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x104) + 4);
  }
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x108) + 4) != 0) &&
     (iVar1 = QString::endsWith(param_2,*(int *)(param_1 + 0xc) + 0x108,1), iVar1 == 0)) {
    QString::append(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x418c0e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(param_1 + 8) + 200))(*(int **)(param_1 + 8),param_2,param_3);
  return uVar2;
}
