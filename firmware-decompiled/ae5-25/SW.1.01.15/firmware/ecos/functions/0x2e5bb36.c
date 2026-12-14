// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d10ba6、FUN_ram_02d1a142、FUN_ram_02d24fc2、FUN_ram_02e6869e，使用字符串 "bad param , handle is null "，并访问全局量 LAB_ram_02e5bc94，根据条件分支处理。
// 名称：FUN_ram_02e5bb36
// 地址：0x2e5bb36
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e5bb36(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_48 [4];
  int local_38;
  uint local_34;

  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0xca;
    pcVar4 = "bad param , handle is null\n";
  }
  else {
    FUN_ram_02d10b6c(local_48,0,0x18);
    uVar6 = param_1[2];
    local_48[1] = 4;
    local_48[2] = *param_1;
    iVar5 = 0;
    uVar1 = param_3 / uVar6;
    for (iVar7 = 0; iVar7 < (int)uVar1; iVar7 = iVar7 + 1) {
      local_38 = param_1[2];
      FUN_ram_02d10ba6(param_1[1],param_2 + iVar7 * local_38);
      FUN_ram_02d1a142(param_1[1] & 0xffffffe0,param_1[2] + 0x1f & 0xffffffe0);
      iVar2 = FUN_ram_02d24fc2(0x400,local_48,0x18);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Write",0xde,"IPC req audio service failed\n");
      }
      if (local_48[0] != 0) {
        uVar3 = 0xe9;
        goto LAB_ram_02e5bc94;
      }
      iVar5 = iVar5 + local_34;
      if (local_34 < (uint)param_1[2]) {
        return iVar5;
      }
    }
    iVar2 = param_3 - uVar1 * uVar6;
    if (iVar2 < 1) {
      return -1;
    }
    local_38 = iVar2;
    FUN_ram_02d10ba6(param_1[1],param_2 + iVar7 * param_1[2],iVar2);
    FUN_ram_02d1a142(param_1[1] & 0xffffffe0,iVar2 + 0x1fU & 0xffffffe0);
    iVar7 = FUN_ram_02d24fc2(0x400,local_48,0x18);
    if (iVar7 != 0) {
      FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Write",0xf4,"IPC req audio service failed\n");
    }
    if (local_48[0] == 0) {
      if (local_34 < (uint)param_1[2]) {
        return iVar5 + iVar2;
      }
      return -1;
    }
    uVar3 = 0xff;
LAB_ram_02e5bc94:
    pcVar4 = "IPC return failed\n";
  }
  FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Write",uVar3,pcVar4);
  return -1;
}
