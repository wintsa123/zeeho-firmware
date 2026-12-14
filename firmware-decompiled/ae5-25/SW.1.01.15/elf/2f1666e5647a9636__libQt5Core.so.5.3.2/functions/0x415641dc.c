// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156aa40、QString::mid、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415641dc
// 地址：0x415641dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415641dc(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *local_24 [2];

  iVar2 = *param_2;
  local_24[0] = QArrayData::shared_null;
  iVar2 = FUN_4156aa40(local_24,*(int *)(iVar2 + 0xc) + param_4 * 2 + iVar2,
                       iVar2 + *(int *)(iVar2 + 0xc) + param_5 * 2,0,param_3);
  puVar1 = local_24[0];
  if (iVar2 == 0) {
    QString::mid((int)param_1,(int)param_2);
  }
  else {
    local_24[0] = QArrayData::shared_null;
    *param_1 = puVar1;
  }
  FUN_414d7bdc(local_24);
  return param_1;
}
