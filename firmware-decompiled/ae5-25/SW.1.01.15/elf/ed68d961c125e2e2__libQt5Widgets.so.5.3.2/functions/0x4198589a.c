// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41986c2e、FUN_41987884、FUN_41987c2c、FUN_41986a80、FUN_41988564，根据条件分支处理，包含循环遍历。
// 名称：FUN_4198589a
// 地址：0x4198589a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198589a(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 *local_30;

  iVar1 = FUN_41986c2e();
  if (iVar1 != 0) {
    if (param_3 < 3) {
      iVar3 = 0xb0;
    }
    else {
      iVar3 = 0xb4;
    }
    FUN_41987884(auStack_3c,iVar3 + param_1,iVar1);
    FUN_41987c2c(auStack_38,auStack_3c);
    while (iVar2 = FUN_41986a80(auStack_38), iVar2 != 0) {
      puVar4 = (undefined4 *)*local_30;
      for (; local_34 != 0; local_34 = local_34 + -1) {
        FUN_41988564(iVar3 + param_1,iVar1,puVar4);
        FUN_41985600(param_1,param_2,param_3);
        FUN_41985600(param_1,*puVar4,puVar4[1]);
      }
      local_30 = local_30 + 1;
    }
    FUN_4198699c(auStack_38);
    FUN_4198699c(auStack_3c);
  }
  return;
}
