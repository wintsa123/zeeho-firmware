// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191f37c，根据条件分支处理。
// 名称：FUN_4191f3e8
// 地址：0x4191f3e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191f3e8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    FUN_4191f37c(param_1,param_3,param_4);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QFileSystemModel::rootPathChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QFileSystemModel::fileRenamed) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == QFileSystemModel::directoryLoaded) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
  }
  return;
}
