// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007320a、FUN_0007494c、FUN_00020ae4，使用字符串 "WPS-ENROLLEE-SEEN %02x:%02x:%02x:%02x:%02x:%0…"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_0009e760
// 地址：0x9e760
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009e760(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined *param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [44];

  iVar7 = FUN_0007320a(param_3,auStack_50,0x28);
  if (iVar7 == 0) {
    if (param_8 == (undefined *)0x0) {
      param_8 = &DAT_00157976;
    }
    uVar1 = param_2[1];
    uVar4 = *param_2;
    uVar5 = param_2[2];
    uVar2 = param_2[4];
    uVar6 = param_2[3];
    uVar9 = *(undefined4 *)(param_1 + 0x528);
    uVar3 = param_2[5];
    uVar8 = FUN_0007494c(param_4,auStack_68,0x15);
    FUN_00020ae4(uVar9,3,"WPS-ENROLLEE-SEEN %02x:%02x:%02x:%02x:%02x:%02x %s %s 0x%x %u %u [%s]",
                 uVar4,uVar1,uVar5,uVar6,uVar2,uVar3,auStack_50,uVar8,param_5,param_6,param_7,
                 param_8);
  }
  return;
}
