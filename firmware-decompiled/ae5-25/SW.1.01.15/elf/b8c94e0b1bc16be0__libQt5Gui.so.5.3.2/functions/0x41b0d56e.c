// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0f92c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0d56e
// 地址：0x41b0d56e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b0d56e(int *param_1,uint param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint local_2c;
  uint local_28;
  uint local_24;

  if (*param_5 < param_3) {
    uVar1 = 0;
    *param_5 = param_3;
  }
  else {
    local_24 = param_2 + param_3 * 2;
    iVar2 = 0;
    piVar3 = param_1;
    local_2c = param_2;
    local_28 = param_2;
    while( true ) {
      if (local_24 <= local_28) break;
      FUN_41b0f92c(&local_2c);
      *(undefined4 *)(*(int *)(param_4 + 4) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    }
    *param_5 = iVar2;
    *(int *)(param_4 + 0x14) = iVar2;
    if ((param_6 & 4) == 0) {
      (**(code **)(*param_1 + 0x30))(param_1,param_4,param_6,*(code **)(*param_1 + 0x30),piVar3);
    }
    uVar1 = 1;
  }
  return uVar1;
}
