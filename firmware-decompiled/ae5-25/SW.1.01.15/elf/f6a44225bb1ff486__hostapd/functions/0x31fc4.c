// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a、FUN_000337a0、FUN_00033cfc、FUN_0003176c、FUN_00031796，使用字符串 "Beacon request: Too short request data"，并访问全局量 LAB_00032088，根据条件分支处理。
// 名称：FUN_00031fc4
// 地址：0x31fc4
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00031fc4(int *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  undefined1 uVar8;
  int *piVar9;
  undefined1 uVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  undefined1 uVar14;

  piVar9 = param_1;
  puVar11 = param_2;
  uVar13 = param_3;
  iVar2 = param_4;
  iVar1 = FUN_00027d9a();
  uVar7 = *(uint *)(param_4 + 4);
  if (uVar7 < 0xd) {
    FUN_000337a0(3,"Beacon request: Too short request data");
    return 0xffffffff;
  }
  cVar6 = *(char *)(*(int *)(param_4 + 8) + 6);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x20) << 0x1a)) {
    uVar14 = param_2[5];
    pcVar3 = "Beacon request: %02x:%02x:%02x:%02x:%02x:%02x is not connected";
    uVar12 = param_2[4];
    uVar10 = param_2[3];
    uVar8 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  else if (cVar6 == '\x01') {
    if ((int)((uint)*(byte *)(iVar1 + 0x13c) << 0x1a) < 0) goto LAB_00032088;
    uVar14 = param_2[5];
    pcVar3 = "Beacon request: %02x:%02x:%02x:%02x:%02x:%02x does not support active beacon report";
    uVar12 = param_2[4];
    uVar10 = param_2[3];
    uVar8 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  else if (cVar6 == '\x02') {
    if ((int)((uint)*(byte *)(iVar1 + 0x13c) << 0x19) < 0) goto LAB_00032088;
    uVar14 = param_2[5];
    pcVar3 = "Beacon request: %02x:%02x:%02x:%02x:%02x:%02x does not support table beacon report";
    uVar12 = param_2[4];
    uVar10 = param_2[3];
    uVar8 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  else {
    if (cVar6 != '\0') {
      FUN_000337a0(3,"Beacon request: Unknown measurement mode %d",cVar6,uVar7,piVar9,puVar11,uVar13
                   ,iVar2);
      return 0xffffffff;
    }
    if ((int)((uint)*(byte *)(iVar1 + 0x13c) << 0x1b) < 0) {
LAB_00032088:
      iVar2 = FUN_00033cfc(uVar7 + 10);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      cVar6 = (char)param_1[0x240] + '\x01';
      if (cVar6 == '\0') {
        cVar6 = '\x01';
      }
      *(char *)(param_1 + 0x240) = cVar6;
      FUN_0003176c(iVar2,5);
      FUN_0003176c(iVar2,0);
      FUN_0003176c(iVar2,(char)param_1[0x240]);
      FUN_00031796(iVar2,0);
      FUN_0003176c(iVar2,0x26);
      FUN_0003176c(iVar2,*(int *)(param_4 + 4) + 3U & 0xff);
      FUN_0003176c(iVar2,1);
      FUN_0003176c(iVar2,param_3);
      FUN_0003176c(iVar2,5);
      FUN_0003177a(iVar2,param_4);
      uVar7 = FUN_00023998(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2,
                           *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
      FUN_00033dac(iVar2);
      if ((int)uVar7 < 0) {
        return uVar7;
      }
      return (uint)*(byte *)(param_1 + 0x240);
    }
    uVar14 = param_2[5];
    pcVar3 = "Beacon request: %02x:%02x:%02x:%02x:%02x:%02x does not support passive beacon report";
    uVar12 = param_2[4];
    uVar10 = param_2[3];
    uVar8 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
  }
  FUN_000337a0(3,pcVar3,uVar4,uVar5,uVar8,uVar10,uVar12,uVar14);
  return 0xffffffff;
}
