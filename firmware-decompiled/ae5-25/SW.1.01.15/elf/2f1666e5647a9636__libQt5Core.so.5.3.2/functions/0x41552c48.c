// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QListData::detach、FUN_41552c0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41552c48
// 地址：0x41552c48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QListData * FUN_41552c48(QListData *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(int *)param_1 = *param_2;
  iVar1 = FUN_414d5462();
  if (iVar1 == 0) {
    QListData::detach(param_1,*(int *)(*(int *)param_1 + 4));
    iVar1 = *(int *)param_1;
    FUN_41552c0c(param_1,iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,
                 iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4,param_4);
  }
  return param_1;
}
