// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00061f80
// 地址：0x61f80
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061f80(int param_1,undefined4 param_2)

{
  undefined1 auStack_284 [12];
  undefined4 local_278;

  FUN_00061848(auStack_284,7);
  local_278 = param_2;
  FUN_00061728(auStack_284,0x36,param_1);
  FUN_000974ac("sending %s","release");
  if (param_1 == 0) {
    FUN_00061f04(auStack_284,param_2);
  }
  else {
    FUN_0001b1ec(auStack_284,param_2,0x44,param_1);
  }
  return;
}
