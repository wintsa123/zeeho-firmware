// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201a548、FUN_4202609c、FUN_42026034、FUN_4202c6b8、dbus_message_get_reply_serial，操作全局量 LAB_4201a618，根据条件分支处理，包含循环遍历。
// 名称：FUN_4201a5b8
// 地址：0x4201a5b8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201a5b8(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x28) == 0) {
    param_3 = param_3 & 0xfffffffe;
  }
  uVar4 = param_4;
  if ((param_3 & 4) == 0) {
    uVar4 = 0;
  }
  iVar1 = FUN_4201a548(param_1,uVar4);
  if (iVar1 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = FUN_4202609c(param_2);
    if (iVar1 != 0) goto LAB_4201a618;
    iVar1 = FUN_42026034(param_2);
    iVar2 = FUN_4202c6b8(param_1 + 0x1c);
    do {
      if (iVar2 == 0) break;
      iVar3 = dbus_message_get_reply_serial(*(undefined4 *)(iVar2 + 8));
      if (iVar1 == iVar3) goto LAB_4201a618;
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != *(int *)(param_1 + 0x1c));
  }
  FUN_4202a308(*(undefined4 *)(param_1 + 0x34),param_3,param_4);
LAB_4201a618:
  FUN_42029b44(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x84) = 0;
  FUN_42029b90(*(undefined4 *)(param_1 + 0x14));
  FUN_42029b54(*(undefined4 *)(param_1 + 0x10));
  return;
}
