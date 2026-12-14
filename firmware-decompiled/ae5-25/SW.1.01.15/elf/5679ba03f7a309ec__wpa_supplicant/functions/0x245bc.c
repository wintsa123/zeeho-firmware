// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00024458，使用字符串 "WMM AC: Already initialized"，并访问全局量 LAB_000245d0，根据条件分支处理。
// 名称：FUN_000245bc
// 地址：0x245bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000245bc(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *pcVar6;

  if (*(int *)(param_1 + 0xde0) != 0) {
    pcVar6 = "WMM AC: Already initialized";
    uVar4 = 5;
LAB_000245d0:
    FUN_000204c8(uVar4,pcVar6);
    return;
  }
  if ((param_2 != 0) && ((int)((uint)*param_4 << 0x1f) < 0)) {
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0xde4) = 0;
    *(undefined4 *)(param_1 + 0xde8) = uVar4;
    *(undefined4 *)(param_1 + 0xdec) = uVar2;
    *(undefined4 *)(param_1 + 0xdf0) = uVar3;
    *(undefined4 *)(param_1 + 0xdf4) = 0;
    *(undefined4 *)(param_1 + 0xdf8) = uVar4;
    *(undefined4 *)(param_1 + 0xdfc) = uVar2;
    *(undefined4 *)(param_1 + 0xe00) = uVar3;
    *(undefined4 *)(param_1 + 0xe04) = 0;
    *(undefined4 *)(param_1 + 0xe08) = uVar4;
    *(undefined4 *)(param_1 + 0xe0c) = uVar2;
    *(undefined4 *)(param_1 + 0xe10) = uVar3;
    *(undefined1 *)(param_1 + 0xe18) = 0;
    *(undefined4 *)(param_1 + 0xe14) = 0;
    pbVar5 = (byte *)FUN_00024458(param_2,param_3);
    if (pbVar5 != (byte *)0x0) {
      FUN_000204c8(2,"WMM AC: U-APSD queues=0x%x",param_4[1]);
      bVar1 = param_4[1];
      uVar4 = 2;
      *pbVar5 = *pbVar5 & 0xfd | (bVar1 & 1) << 1;
      pbVar5[4] = pbVar5[4] & 0xfd | (bVar1 >> 1 & 1) << 1;
      pbVar5[8] = pbVar5[8] & 0xfd | (bVar1 >> 2 & 1) << 1;
      pcVar6 = "WMM AC: Valid WMM association, WMM AC is enabled";
      pbVar5[0xc] = pbVar5[0xc] & 0xfd | (bVar1 >> 3 & 1) << 1;
      *(byte **)(param_1 + 0xde0) = pbVar5;
      goto LAB_000245d0;
    }
  }
  return;
}
