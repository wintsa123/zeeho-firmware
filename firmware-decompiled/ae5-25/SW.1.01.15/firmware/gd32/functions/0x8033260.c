// 功能：功能未能确认；调用 0x80115d8、0x80115f8、0x8032fc4；调用方含 0x80332c8。
// 名称：FUN_08033260
// 地址：0x8033260
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08033260(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;

  FUN_080115d8(0x40006400);
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 1;
  local_14 = 0;
  local_13 = 0;
  local_1c = 0;
  local_1b = 0;
  local_1a = 0xe;
  local_19 = 3;
  local_12 = 6;
  FUN_080115f8(0x40006400,&local_1c);
  uVar1 = (*(code *)param_1[2])();
  FUN_08032fc4(uVar1,*param_1);
  uVar1 = (*(code *)param_1[3])();
  FUN_08033138(uVar1,param_1[1]);
  return;
}
