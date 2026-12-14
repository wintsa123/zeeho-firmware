// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00046efc、snprintf、FUN_00045da8，使用字符串 "dot11RSNAStatsSTAAddress=%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a87fc
// 地址：0xa87fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000a87fc(int param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int param3;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x294) == 2) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    uVar3 = FUN_00046efc(uVar2,*(undefined4 *)(param_1 + 0x298));
    if (((uVar3 != 0) &&
        (uVar3 = snprintf(param_2,param_3,
                          "dot11RSNAStatsSTAAddress=%02x:%02x:%02x:%02x:%02x:%02x\ndot11RSNAStatsVersion=1\ndot11RSNAStatsSelectedPairwiseCipher=%02x-%02x-%02x-%d\ndot11RSNAStatsTKIPLocalMICFailures=%u\ndot11RSNAStatsTKIPRemoteMICFailures=%u\n"
                          ,(uint)*(byte *)(param_1 + 8),(uint)*(byte *)(param_1 + 9),
                          (uint)*(byte *)(param_1 + 10),(uint)*(byte *)(param_1 + 0xb),
                          (uint)*(byte *)(param_1 + 0xc),(uint)*(byte *)(param_1 + 0xd),
                          uVar3 >> 0x18,(uVar3 & 0xffffff) >> 0x10,(uVar3 & 0xffff) >> 8,
                          uVar3 & 0xff,*(uint *)(param_1 + 0x2a4),*(uint *)(param_1 + 0x2a8)),
        -1 < (int)uVar3)) && (uVar3 < param_3)) {
      param3 = *(int *)(param_1 + 0x294);
      uVar4 = FUN_00045da8(*(undefined4 *)(param_1 + 0x29c));
      uVar5 = FUN_00045da8(*(undefined4 *)(param_1 + 0x29c));
      uVar6 = FUN_00045da8(*(undefined4 *)(param_1 + 0x29c));
      bVar1 = FUN_00045da8(*(undefined4 *)(param_1 + 0x29c));
      uVar4 = snprintf(param_2 + uVar3,param_3 - uVar3,
                       "wpa=%d\nAKMSuiteSelector=%02x-%02x-%02x-%d\nhostapdWPAPTKState=%d\nhostapdWPAPTKGroupState=%d\n"
                       ,param3,uVar4 >> 0x18,(uVar5 & 0xffffff) >> 0x10,(uVar6 & 0xffff) >> 8,
                       (uint)bVar1,*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
      if ((int)uVar4 < 0) {
        return uVar3;
      }
      if (uVar4 < param_3 - uVar3) {
        return uVar3 + uVar4;
      }
      return uVar3;
    }
  }
  return 0;
}
