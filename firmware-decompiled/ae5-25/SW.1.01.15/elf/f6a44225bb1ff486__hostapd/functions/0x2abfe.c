// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a50e、FUN_00032620、FUN_0003247e、FUN_00032538、FUN_00029d4c，使用字符串 "strict rekeying - force GTK rekey since STA i…"，并访问全局量 LAB_0002c8f8_1，根据条件分支处理。
// 名称：FUN_0002abfe
// 地址：0x2abfe
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002abfe(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if ((*(int *)(iVar2 + 0x54) != 0) && (*(char *)((int)param_1 + 0x267) != '\0')) {
      FUN_0002a50e(iVar2,param_1 + 2,0,"strict rekeying - force GTK rekey since STA is leaving",
                   param_1,param_2,param_3,param_4);
      iVar1 = FUN_00032620(0,500000,0x2a52b,iVar2,0);
      if (iVar1 == -1) {
        FUN_0003247e(0,500000,0x2a52b,iVar2,0);
      }
    }
    FUN_00032538(&LAB_0002c8f8_1,iVar2,param_1);
    param_1[0xab] = 0;
    FUN_00032538(&LAB_0002c9fc_1,param_1);
    FUN_00032538(&LAB_0002c8d8_1,iVar2,param_1);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x9d) << 0x1e)) {
      FUN_00029d4c(param_1);
      return;
    }
    FUN_000337a0(2,
                 "WPA: Registering pending STA state machine deinit for %02x:%02x:%02x:%02x:%02x:%02x"
                 ,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                 *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                 (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
    *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 4;
  }
  return;
}
