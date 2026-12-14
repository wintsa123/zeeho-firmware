// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_0003907a、FUN_000257a0、FUN_000256e6、FUN_000204c8，使用字符串 "DPP: Initiate on %u MHz and move to neg_freq …"，并访问全局量 DAT_000ff335，根据条件分支处理。
// 名称：FUN_00039224
// 地址：0x39224
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00039224(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 auStack_30 [8];
  int local_28;
  int local_24;

  iVar5 = *(int *)(param_1 + 0xf88);
  *(undefined4 *)(param_1 + 0xfb0) = 0;
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x17c) == 0) {
      FUN_00024f92(param_1 + 0xfe8);
    }
    uVar3 = *(uint *)(iVar5 + 0x17c);
    if (uVar3 < *(uint *)(iVar5 + 0x178)) {
      puVar6 = (undefined1 *)(iVar5 + 0x58);
      *(uint *)(iVar5 + 0x17c) = uVar3 + 1;
      iVar7 = *(int *)(iVar5 + (uVar3 + 0x40) * 4);
      *(int *)(iVar5 + 0x180) = iVar7;
      iVar1 = FUN_0003907a(puVar6);
      if (iVar1 != 0) {
        puVar6 = (undefined1 *)(*(int *)(iVar5 + 0x10) + 0x14);
        iVar1 = FUN_0003907a(puVar6);
        if (iVar1 != 0) {
          puVar6 = &DAT_000ff335;
        }
      }
      *(undefined4 *)(param_1 + 0xfac) = 0;
      FUN_000257a0(0x3af3d,param_1,0);
      uVar3 = *(uint *)(param_1 + 0xff8);
      if (uVar3 == 0) {
        uVar3 = 2000;
      }
      if (*(uint *)(param_1 + 0x324) <= uVar3) {
        uVar3 = *(uint *)(param_1 + 0x324);
      }
      FUN_000256e6((uVar3 + 10) / 1000,((uVar3 + 10) % 1000) * 1000,0x3af3d,param_1,0);
      if ((*(int *)(iVar5 + 0x184) != 0) && (*(int *)(iVar5 + 0x184) != iVar7)) {
        FUN_000204c8(2,"DPP: Initiate on %u MHz and move to neg_freq %u MHz for response",iVar7);
      }
      FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",*puVar6,
                   puVar6[1],puVar6[2],puVar6[3],puVar6[4],puVar6[5],iVar7,0);
      *(undefined4 *)(iVar5 + 0x374) = 0;
      FUN_00024f92(param_1 + 0xfe0);
      uVar2 = FUN_000c7970(param_1,iVar7,puVar6,param_1 + 0x44,&DAT_000ff335,
                           *(undefined4 *)(*(int *)(iVar5 + 0xf0) + 8),
                           *(undefined4 *)(*(int *)(iVar5 + 0xf0) + 4),uVar3,0x3aba5,0);
      return uVar2;
    }
    uVar4 = *(uint *)(param_1 + 0xff0);
    uVar3 = *(int *)(iVar5 + 0x188) + 1;
    *(uint *)(iVar5 + 0x188) = uVar3;
    if (uVar4 == 0) {
      uVar4 = 5;
    }
    if ((uVar3 < uVar4) && (*(int *)(iVar5 + 0x374) == 0)) {
      *(undefined4 *)(iVar5 + 0x17c) = 0;
      FUN_000257a0(&LAB_00039ee4_1,param_1,0);
      uVar3 = *(uint *)(param_1 + 0xff4);
      if (uVar3 == 0) {
        uVar3 = 10000;
      }
      FUN_00024f92(auStack_30);
      FUN_00039054(auStack_30,param_1 + 0xfe8,&local_28);
      uVar4 = local_28 * 1000 + local_24 / 1000;
      if (uVar3 < uVar4) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 - uVar4;
      }
      FUN_000204c8(2,"DPP: Next init attempt in %u ms",uVar3);
      FUN_000256e6(uVar3 / 1000,(uVar3 % 1000) * 1000,&LAB_00039ee4_1,param_1,0);
      return 0;
    }
    FUN_000204c8(3,"DPP: No response received from responder - stopping initiation attempt");
    FUN_00020a34(param_1,3,"DPP-AUTH-INIT-FAILED ");
    FUN_000257a0(0x3af3d,param_1,0);
    FUN_000c7c1c(param_1);
    FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
    *(undefined4 *)(param_1 + 0xf88) = 0;
  }
  return 0xffffffff;
}
