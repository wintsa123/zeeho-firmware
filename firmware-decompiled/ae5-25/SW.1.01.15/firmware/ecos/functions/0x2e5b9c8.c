// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02e6869e、FUN_ram_02d1a1b6、FUN_ram_02d10ba6，使用字符串 "bad param , handle is null "，并访问全局量 LAB_ram_02e5bb22，根据条件分支处理。
// 名称：FUN_ram_02e5b9c8
// 地址：0x2e5b9c8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e5b9c8(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_48 [4];
  int local_38;
  uint local_34;

  if (param_1 == (undefined4 *)0x0) {
    uVar4 = 0x85;
    pcVar5 = "bad param , handle is null\n";
  }
  else {
    FUN_ram_02d10b6c(local_48,0,0x18);
    uVar7 = param_1[2];
    local_48[1] = 3;
    local_48[2] = *param_1;
    iVar6 = 0;
    uVar1 = param_3 / uVar7;
    for (iVar8 = 0; iVar8 < (int)uVar1; iVar8 = iVar8 + 1) {
      local_38 = param_1[2];
      iVar2 = FUN_ram_02d24fc2(0x400,local_48,0x18);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Read",0x96,"IPC req audio service failed\n");
      }
      if (local_48[0] != 0) {
        uVar4 = 0xa3;
        goto LAB_ram_02e5bb22;
      }
      FUN_ram_02d1a1b6(param_1[1] & 0xffffffe0,param_1[2] + 0x1f & 0xffffffe0);
      FUN_ram_02d10ba6(param_2 + iVar8 * param_1[2],param_1[1]);
      iVar6 = iVar6 + local_34;
      if (local_34 < (uint)param_1[2]) {
        return iVar6;
      }
    }
    iVar2 = param_3 - uVar1 * uVar7;
    if (iVar2 < 1) {
      return iVar6;
    }
    local_38 = iVar2;
    iVar3 = FUN_ram_02d24fc2(0x400,local_48,0x18);
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Read",0xac,"IPC req audio service failed\n");
    }
    if (local_48[0] == 0) {
      FUN_ram_02d1a1b6(param_1[1] & 0xffffffe0,iVar2 + 0x1fU & 0xffffffe0);
      FUN_ram_02d10ba6(param_2 + iVar8 * param_1[2],param_1[1],iVar2);
      return local_34 + iVar6;
    }
    uVar4 = 0xb9;
LAB_ram_02e5bb22:
    pcVar5 = "IPC return failed\n";
  }
  FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Read",uVar4,pcVar5);
  return -1;
}
