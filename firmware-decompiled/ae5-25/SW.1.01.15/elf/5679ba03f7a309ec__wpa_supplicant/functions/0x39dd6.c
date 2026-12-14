// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、FUN_00020a34、FUN_00020888、FUN_0002f496，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB_000fd686_1，根据条件分支处理。
// 名称：FUN_00039dd6
// 地址：0x39dd6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00039dd6(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                undefined4 param_5,undefined2 *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0xf88);
  FUN_000204c8(2,&LAB_000fd686_1,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
  if ((iVar7 == 0) ||
     (((*(int *)(iVar7 + 0x394) == 0 && (*(char *)(iVar7 + 0x398) == '\0')) ||
      (iVar1 = memcmp(param_3,(void *)(iVar7 + 0x58),6), iVar1 != 0)))) {
    FUN_000204c8(2,"DPP: No matching exchange in progress");
    iVar1 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0xfac) != 0) && (*(int *)(iVar7 + 0x380) != 0)) {
      FUN_000204c8(2,&LAB_000fd6ba_1);
      FUN_00020a34(param_1,3,&LAB_000fd71e);
      *(undefined4 *)(param_1 + 0xfac) = 0;
    }
    FUN_00020888(2,&LAB_000fd736,param_4,param_5);
    uVar2 = (uint)(byte)param_3[5];
    uVar3 = (uint)(byte)param_3[4];
    uVar4 = (uint)(byte)param_3[3];
    uVar5 = (uint)(byte)param_3[2];
    uVar6 = (uint)(byte)param_3[1];
    FUN_00020a34(param_1,3,"DPP-CONF-REQ-RX src=%02x:%02x:%02x:%02x:%02x:%02x",*param_3,uVar6,uVar5,
                 uVar4,uVar3,uVar2);
    iVar1 = FUN_0002f496(iVar7,param_4,param_5);
    if (iVar1 == 0) {
      if (*(char *)(iVar7 + 0xab0) != '\0') {
        FUN_000204c8(2,"DPP: Certificate not yet ready");
        *(undefined4 *)(iVar7 + 0xac0) = param_2;
        *param_6 = 500;
        return 0;
      }
      FUN_00020a34(param_1,3,"DPP-CONF-FAILED ",0,uVar6,uVar5,uVar4,uVar3,uVar2);
    }
    *(int *)(iVar7 + 0x3a0) = iVar1;
    *(undefined4 *)(iVar7 + 0xac4) = param_2;
  }
  return iVar1;
}
