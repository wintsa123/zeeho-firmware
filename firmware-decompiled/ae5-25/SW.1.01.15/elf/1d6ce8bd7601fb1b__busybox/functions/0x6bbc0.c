// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_000974ee、FUN_00098612、FUN_0009034a、FUN_00084f14，使用字符串 "executing \'%s %s\'"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0006bbc0
// 地址：0x6bbc0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006bbc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  puVar2 = DAT_000d9a80;
  puVar1 = DAT_000d9a80 + 1;
  DAT_000d9a80[8] = *DAT_000d9a80;
  puVar2[9] = *puVar1;
  local_2c = puVar2[10];
  if (local_2c == 0) {
    return;
  }
  local_24 = 0;
  uStack_28 = param_3;
  if (puVar2[0xe] != 0) {
    FUN_000974ac("executing \'%s %s\'");
  }
  uVar3 = FUN_000974ee("%s=%u","stratum",*(undefined1 *)((int)puVar2 + 0x45));
  FUN_00098612();
  uVar4 = FUN_000974ee("%s=%ld","freq_drift_ppm",puVar2[0x14]);
  FUN_00098612();
  uVar5 = FUN_000974ee("%s=%u","poll_interval",1 << (uint)*(byte *)((int)puVar2 + 0x47));
  FUN_00098612();
  uVar6 = FUN_000974ee(&DAT_000b59b5,"offset",param_1,param_2);
  FUN_00098612();
  FUN_0009034a(&local_2c);
  FUN_00084f14("stratum");
  FUN_00084f14("freq_drift_ppm");
  FUN_00084f14("poll_interval");
  FUN_00084f14("offset");
  FUN_0008603c(uVar3);
  FUN_0008603c(uVar4);
  FUN_0008603c(uVar5);
  FUN_0008603c(uVar6);
  return;
}
