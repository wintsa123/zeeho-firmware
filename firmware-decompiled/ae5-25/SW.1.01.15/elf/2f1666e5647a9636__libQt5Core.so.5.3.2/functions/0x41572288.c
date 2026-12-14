// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41572250，根据条件分支处理。
// 名称：FUN_41572288
// 地址：0x41572288
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41572288(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    FUN_41572250(param_1,param_3,param_4);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QFileSystemWatcher::fileChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QFileSystemWatcher::directoryChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
