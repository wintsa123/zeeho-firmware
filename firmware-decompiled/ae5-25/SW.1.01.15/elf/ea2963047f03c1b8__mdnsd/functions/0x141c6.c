// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x44 处的操作。
// 名称：FUN_000141c6
// 地址：0x141c6
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000141c6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  FUN_00033258(param_1,"LLQNATCallback",param_3,param_4,param_1,param_2,param_3);
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"LLQNATCallback external address:port %.4a:%u, NAT result %d",param_2 + 0x20,
                 CONCAT11(*(undefined1 *)(param_2 + 0x28),*(undefined1 *)(param_2 + 0x29)),
                 *(undefined4 *)(param_2 + 0x30));
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  for (piVar1 = *(int **)(param_1 + 0x2b4); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((((0 < piVar1[4]) && (piVar1[0xf] == 0)) && (*(short *)((int)piVar1 + 0x16e) != 0)) &&
       (*(char *)(piVar1 + 0x9d) != '\0')) {
      FUN_0002c884(param_1,piVar1);
    }
  }
  FUN_0003330c(param_1,"LLQNATCallback");
  return;
}
