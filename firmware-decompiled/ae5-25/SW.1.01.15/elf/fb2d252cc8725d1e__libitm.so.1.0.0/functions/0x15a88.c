// 功能：回滚并轮询事务方法状态，按事务属性选择 9 或 10 作为恢复现场的返回值。
// 名称：FUN_00015a88
// 地址：0x15a88
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00015a88(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  FUN_000157d0(param_1,0,0,param_4,param_4);
  if (param_3 != 0) goto LAB_00015aea;
  do {
    FUN_000167e0(param_1,param_2);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_2 = *(undefined4 **)(iVar3 + 4);
    while (iVar1 = (**(code **)*param_2)(param_2), iVar1 != 10) {
      FUN_000167e0(param_1,iVar1);
      param_2 = *(undefined4 **)(iVar3 + 4);
    }
    if (*(int *)(param_1 + 0xd8) << 0x1e < 0) {
      uVar2 = 10;
      if (*(char *)((int)param_2 + 6) == '\0') {
        uVar2 = 9;
      }
    }
    else {
      uVar2 = 9;
    }
    return FUN_00017070(uVar2,param_1);  // 不会落入后面的解锁分支。
LAB_00015aea:
    FUN_00016c34(&DAT_000301c0,param_1);
  } while( true );
}
