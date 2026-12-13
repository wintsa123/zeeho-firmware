// 功能：功能未能确认；函数体调用了 FUN_41552dd0、FUN_41553062。
// 名称：FUN_41553148
// 地址：0x41553148
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41553148(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];

  if (0xc < param_2 - param_1) {
    iVar2 = (param_2 - param_1 >> 2) * -0x55555555;
    iVar1 = (iVar2 + -2) / 2;
    while( true ) {
      FUN_41552dd0(auStack_38,iVar1 * 0xc + param_1);
      FUN_41552dd0(auStack_2c,auStack_38);
      FUN_41553062(param_1,iVar1,iVar2,auStack_2c,*param_3);
      FUN_415527ee(auStack_2c);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      FUN_415527ee(auStack_38);
    }
    FUN_415527ee(auStack_38);
  }
  return;
}
