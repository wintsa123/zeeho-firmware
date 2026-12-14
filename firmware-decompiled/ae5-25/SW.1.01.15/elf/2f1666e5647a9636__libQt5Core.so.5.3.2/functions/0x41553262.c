// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415508b4、FUN_41553238，操作全局量 LAB_41553282、LAB_41553296，根据条件分支处理。
// 名称：FUN_41553262
// 地址：0x41553262
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41553262(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = FUN_415508b4(&param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_415508b4(&param_5,param_2,param_4);
    if (iVar1 != 0) goto LAB_41553282;
    iVar1 = FUN_415508b4(&param_5,param_3,param_4);
    if (iVar1 != 0) goto LAB_41553296;
  }
  else {
    iVar1 = FUN_415508b4(&param_5,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_415508b4(&param_5,param_2,param_4);
      if (iVar1 == 0) goto LAB_41553282;
LAB_41553296:
      param_2 = param_4;
      goto LAB_41553282;
    }
  }
  param_2 = param_3;
LAB_41553282:
  FUN_41553238(param_1,param_2);
  return;
}
