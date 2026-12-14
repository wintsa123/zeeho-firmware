// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::killTimer、FUN_4186e0fe、FUN_4198cb48、FUN_4198d7ac、FUN_4198d6da，操作全局量 LAB_4198d976，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198d910
// 地址：0x4198d910
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4198d910(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    param_3 = param_4;
  }
  else {
  }
  if (*(int *)(param_1 + 8) != 0) {
    QObject::killTimer(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  iVar1 = FUN_4186e0fe(param_1 + 0x18);
  if (*(int *)(param_1 + 0xc) == 0) {
    if ((iVar1 == 0) || (param_4 == 0)) goto LAB_4198d976;
  }
  else {
    if (iVar1 == 0) goto LAB_4198d976;
    if (param_4 == 0) {
      uVar2 = FUN_4198cb48(param_2);
      FUN_4198d7ac(param_1,*(undefined4 *)(param_1 + 0xc),1);
      FUN_4198d7ac(param_1,uVar2,0);
      FUN_4198d6da(uVar2);
      param_3 = 1;
      goto LAB_4198d976;
    }
  }
  FUN_4198d7ac(param_1,0,1);
LAB_4198d976:
  FUN_4198cca4(param_1 + 0xc,0);
  FUN_4186e10c(param_1 + 0x18,0);
  return param_3;
}
