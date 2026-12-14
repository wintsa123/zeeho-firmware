// 功能：在临界区内分派事件上报。初始化阶段只对活动组的明确结果更新临时记录，就绪阶段把结果交给 0x8013584，未初始化时跳过。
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
