// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00012790、QListData::detach、FUN_000121e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001282e
// 地址：0x1282e
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

int * FUN_0001282e(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_1 = *param_2;
  iVar1 = FUN_00012790();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    FUN_000121e4(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4,*(int *)(iVar1 + 8),param_4);
  }
  return param_1;
}
