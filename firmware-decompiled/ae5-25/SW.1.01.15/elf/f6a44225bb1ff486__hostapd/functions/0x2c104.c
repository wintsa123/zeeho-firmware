// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00032538、FUN_0003247e，使用字符串 "WPA: EAPOL-Key TX status for STA %02x:%02x:%0…"，并访问全局量 LAB_0002c8f8_1，根据条件分支处理。
// 名称：FUN_0002c104
// 地址：0x2c104
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002c104(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = (uint)*(byte *)(param_2 + 0xd);
    uVar2 = (uint)*(byte *)(param_2 + 0xc);
    uVar3 = (uint)*(byte *)(param_2 + 0xb);
    uVar4 = (uint)*(byte *)(param_2 + 10);
    iVar5 = param_3;
    FUN_000337a0(2,"WPA: EAPOL-Key TX status for STA %02x:%02x:%02x:%02x:%02x:%02x ack=%d",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),uVar4,uVar3,uVar2,uVar1,
                 param_3);
    if ((*(int *)(param_2 + 0x2ac) != 0) && (param_3 != 0)) {
      FUN_000337a0(2,
                   "WPA: Increase initial EAPOL-Key 1/4 timeout by %u ms because of acknowledged frame"
                   ,1000,*(int *)(param_2 + 0x2ac),uVar4,uVar3,uVar2,uVar1,iVar5);
      FUN_00032538(&LAB_0002c8f8_1,param_1,param_2);
      FUN_0003247e(1,0,&LAB_0002c8f8_1,param_1,param_2);
    }
    if (*(code **)(param_2 + 0x2b4) != (code *)0x0) {
      (**(code **)(param_2 + 0x2b4))
                (*(undefined4 *)(param_2 + 0x2b8),*(undefined4 *)(param_2 + 700));
      *(undefined4 *)(param_2 + 0x2b4) = 0;
    }
  }
  return;
}
