// 功能：功能未能确认；可见返回表达式 bVar1 ^ 1。
// 名称：FUN_418e5464
// 地址：0x418e5464
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_418e5464(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iStack_1c;
  undefined4 uStack_18;

  iStack_1c = param_2;
  uStack_18 = param_3;
  if ((*(int **)(param_1 + 0xcc) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x34))(), param_2 != iVar2)) {
    FUN_418d7bcc(&iStack_1c,param_1 + 0xac,param_2);
    iVar2 = FUN_418dc2e8(&iStack_1c);
    FUN_4189290c(&iStack_1c);
    if (iVar2 != 0) {
      FUN_4191238c(&iStack_1c,param_1 + 0x14,param_2);
      bVar1 = FUN_418dc2e8(&iStack_1c);
      FUN_4189290c(&iStack_1c);
      return bVar1 ^ 1;
    }
  }
  return 1;
}
