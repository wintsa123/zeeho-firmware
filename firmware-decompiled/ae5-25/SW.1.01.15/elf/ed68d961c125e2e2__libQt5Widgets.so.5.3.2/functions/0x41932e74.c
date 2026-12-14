// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41932e28、FUN_41934ff8、FUN_41934f94，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41932e74
// 地址：0x41932e74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932e74(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_41932e28();
  if ((-1 < param_2) && (iVar1 = *(int *)(param_1 + 0x2c), param_2 < *(int *)(iVar1 + 4))) {
    FUN_41934ff8(&iStack_20,iVar1 + param_2 * 0x14 + *(int *)(iVar1 + 0xc));
    FUN_41934f94(param_1 + 0x1c,&iStack_20,param_2);
  }
  return;
}
