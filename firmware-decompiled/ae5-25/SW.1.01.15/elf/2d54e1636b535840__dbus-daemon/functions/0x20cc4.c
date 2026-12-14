// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ff30、FUN_0001f900、FUN_0002cfd4、FUN_0002d000、FUN_0002d010，操作全局量 LAB_00020d10，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020cc4
// 地址：0x20cc4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00020cc4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_0001ff30();
  FUN_0001f900(param_1);
  FUN_0002cfd4(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x84) != 0) {
    if (param_2 + 1 == 0) {
      do {
        FUN_0002d000(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10));
      } while (*(int *)(param_1 + 0x84) != 0);
    }
    else {
      FUN_0002d010(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),param_2,
                   param_2 + 1,param_4);
      if (*(int *)(param_1 + 0x84) != 0) {
        uVar1 = 0;
        goto LAB_00020d10;
      }
    }
  }
  uVar1 = 1;
  *(undefined4 *)(param_1 + 0x84) = 1;
LAB_00020d10:
  FUN_0002cfe4(*(undefined4 *)(param_1 + 0x10));
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_00020cac(param_1);
  return uVar1;
}
