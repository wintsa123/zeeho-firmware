// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156a55e
// 地址：0x4156a55e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156a55e(QString *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (*param_2 == 0) {
    uVar1 = param_4 - param_3 >> 1;
    iVar2 = *(int *)(*(int *)param_1 + 4);
    QString::resize(param_1,param_6 + (param_5 - param_4) + (param_5 - param_3 >> 1) + iVar2);
    iVar3 = *(int *)(*(int *)param_1 + 0xc) + iVar2 * 2 + *(int *)param_1;
    for (iVar2 = 0; iVar2 < (int)uVar1; iVar2 = iVar2 + 1) {
      *(undefined2 *)(iVar3 + iVar2 * 2) = *(undefined2 *)(param_3 + iVar2 * 2);
    }
    *param_2 = iVar3 + (uVar1 & ~(param_4 - param_3 >> 0x1f)) * 2;
  }
  return;
}
