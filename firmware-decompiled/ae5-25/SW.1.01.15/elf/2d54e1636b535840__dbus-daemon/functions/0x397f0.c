// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00038880、FUN_000309b0、FUN_000386ec、FUN_00039764，使用字符串 "client"，并访问全局量 DAT_00058e6c，根据条件分支处理。
// 名称：FUN_000397f0
// 地址：0x397f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_000397f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = FUN_0003096c(&local_28);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00038880(0x90);
    if (iVar2 == 0) {
      FUN_000309b0(&local_28);
    }
    else {
      *(undefined4 *)(iVar2 + 0x80) = local_28;
      *(undefined4 *)(iVar2 + 0x84) = uStack_24;
      *(undefined4 *)(iVar2 + 0x88) = uStack_20;
      *(undefined4 *)(iVar2 + 0x8c) = uStack_1c;
      *(undefined **)(iVar2 + 0x28) = &DAT_00058e6c;
      *(char **)(iVar2 + 4) = "client";
      iVar1 = FUN_000386ec(iVar2,&DAT_00058d8c);
      if (iVar1 == 0) {
        FUN_00039764(iVar2);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
