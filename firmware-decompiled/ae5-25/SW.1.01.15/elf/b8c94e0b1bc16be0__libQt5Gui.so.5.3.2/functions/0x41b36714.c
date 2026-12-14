// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b137e4、FUN_41b35abc、qt_defaultDpi、FUN_41b35a64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b36714
// 地址：0x41b36714
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b36714(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int local_c;

  if (*(int *)(param_1 + 0x44) != 0) {
    local_c = param_2;
    local_c = FUN_41b137e4();
    local_c = local_c << 6;
    uVar1 = FUN_41b35abc(param_2,&local_c,extraout_r2,extraout_r3,param_1);
    iVar2 = qt_defaultDpi();
    param_2 = FUN_41b35a64(uVar1,iVar2 << 6);
  }
  return param_2;
}
