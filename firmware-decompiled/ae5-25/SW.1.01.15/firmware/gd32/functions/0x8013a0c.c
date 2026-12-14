// 功能：功能未能确认；按状态选择诊断记录更新路径，临界区内核对描述符和活动标志，具体事件类别待核。
// 名称：FUN_08013a0c
// 地址：0x8013a0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08013a0c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int local_24;
  undefined1 auStack_20 [20];

  if (DAT_20000738 == '\0') {
    return;
  }
  if (param_2 == 2) {
LAB_08013a7a:
    FUN_0803d674();
  }
  else {
    if (param_2 != 0) {
      if (param_2 == 3) goto LAB_08013a7a;
      if (param_2 != 1) {
        return;
      }
    }
    FUN_0803d674();
    if (DAT_20000738 == '\x01') {
      FUN_08013440(param_1,&local_24);
      if (((local_24 != 0) && (uVar1 = (uint)*(byte *)(*(int *)(local_24 + 4) + 5), uVar1 < 5)) &&
         ((&DAT_200007f0)[uVar1] == '\x01')) {
        FUN_08013480(local_24,param_2 == 1,param_2 == 1,auStack_20);
      }
      goto LAB_08013a42;
    }
  }
  if (DAT_20000738 == '\x02') {
    FUN_08013584(param_1,param_2);
  }
LAB_08013a42:
  FUN_0803d6b8();
  return;
}
