// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000296cc、FUN_000337a0，使用字符串 "TESTING: Override GTK RSC %016llx --> %016llx"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a120
// 地址：0x2a120
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a120(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined8 uVar6;

  pcVar5 = *(code **)(*(int *)(param_1 + 0x608) + 0x24);
  if (pcVar5 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*pcVar5)(*(undefined4 *)(param_1 + 0x60c),0,param_2,param_3,param_1,param_2,param_3);
    if (param_2 < 4) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x5d4) << 0x1b)) {
        return uVar1;
      }
      puVar4 = (undefined4 *)(param_1 + 0x5c4);
      uVar6 = FUN_000296cc(param_3);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_000296cc(puVar4,uVar3,(int)uVar6,uVar3);
      pcVar2 = "TESTING: Override GTK RSC %016llx --> %016llx";
    }
    else {
      if (5 < param_2) {
        return uVar1;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x5d4) << 0x1a)) {
        return uVar1;
      }
      puVar4 = (undefined4 *)(param_1 + 0x5cc);
      uVar6 = FUN_000296cc(param_3);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_000296cc(puVar4,uVar3,(int)uVar6,uVar3);
      pcVar2 = "TESTING: Override IGTK RSC %016llx --> %016llx";
    }
    FUN_000337a0(2,pcVar2);
    uVar3 = puVar4[1];
    *param_3 = *puVar4;
    param_3[1] = uVar3;
  }
  return uVar1;
}
