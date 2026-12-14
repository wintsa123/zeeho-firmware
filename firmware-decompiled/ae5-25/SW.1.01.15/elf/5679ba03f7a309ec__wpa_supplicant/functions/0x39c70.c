// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_00035f34、FUN_000204c8、FUN_000c7970，使用字符串 "DPP: Try to initiate on %u MHz"，并访问全局量 DAT_000fd634，根据条件分支处理。
// 名称：FUN_00039c70
// 地址：0x39c70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039c70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0xfc8);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0xf0) != 0)) {
    if (4 < *(uint *)(iVar5 + 0x100)) {
      do {
        do {
          iVar4 = *(int *)(iVar5 + 0x104);
          if (iVar4 == 0x985) {
            *(undefined4 *)(iVar5 + 0x104) = 0x1671;
          }
          else if (iVar4 == 0x1671) {
            *(undefined4 *)(iVar5 + 0x104) = 0x1464;
          }
          else {
            if (iVar4 != 0x1464) {
              FUN_00020a34(param_1,3,&DAT_000fd634);
              FUN_00035f34(iVar5);
              *(undefined4 *)(param_1 + 0xfc8) = 0;
              return;
            }
            *(undefined4 *)(iVar5 + 0x104) = 0xec40;
          }
          iVar4 = *(int *)(param_1 + 0xd48);
        } while (iVar4 == 0);
        for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)(param_1 + 0xd4c); iVar6 = iVar6 + 1) {
          for (iVar2 = 0; iVar2 < *(int *)(iVar4 + 4); iVar2 = iVar2 + 1) {
            iVar1 = iVar2 * 0x68 + *(int *)(iVar4 + 8);
            if ((*(int *)(iVar1 + 4) == *(int *)(iVar5 + 0x104)) &&
               ((*(uint *)(iVar1 + 8) & 0xb) == 0)) {
              FUN_000204c8(2,"DPP: Try to initiate on %u MHz");
              *(undefined4 *)(iVar5 + 0x100) = 0;
              goto LAB_00039d1e;
            }
          }
          iVar4 = iVar4 + 0x19c;
        }
        FUN_000204c8(2,
                     "DPP: Frequency %u MHz not supported or does not allow PKEX initiation in the current channel list"
                    );
      } while( true );
    }
LAB_00039d1e:
    *(int *)(iVar5 + 0x100) = *(int *)(iVar5 + 0x100) + 1;
    FUN_000204c8(2,&LAB_000fd658);
    if ((*(byte *)(iVar5 + 4) & 8) == 0) {
      uVar3 = 7;
    }
    else {
      uVar3 = 0x12;
    }
    FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",0xff,0xff,0xff
                 ,0xff,0xff,0xff,*(undefined4 *)(iVar5 + 0x104),uVar3);
    FUN_000c7970(param_1,*(undefined4 *)(iVar5 + 0x104),&DAT_000ff335,param_1 + 0x44,&DAT_000ff335,
                 *(undefined4 *)(*(int *)(iVar5 + 0xf0) + 8),
                 *(undefined4 *)(*(int *)(iVar5 + 0xf0) + 4),*(undefined4 *)(iVar5 + 0xfc),0x39b5d,0
                );
  }
  return;
}
