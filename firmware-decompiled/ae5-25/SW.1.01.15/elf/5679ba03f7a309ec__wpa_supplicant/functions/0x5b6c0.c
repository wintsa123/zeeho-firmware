// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_0005f950、FUN_00020e90、FUN_0005a710、FUN_0005a760，使用字符串 "Use PD-before-GO-Neg workaround for %02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005b6c0
// 地址：0x5b6c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b6c0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;

  if ((*(uint *)(param_2 + 0x608) & 0x20000) != 0) {
    FUN_00054846(param_1,"Use PD-before-GO-Neg workaround for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
    iVar4 = *(int *)(param_2 + 0x18);
    if (iVar4 == 1) {
      uVar5 = 0x100;
    }
    else if (iVar4 == 2) {
      uVar5 = 8;
    }
    else if (iVar4 == 3) {
      uVar5 = 0x80;
    }
    else {
      if (iVar4 != 5) {
        return 0xffffffff;
      }
      uVar5 = 0x1000;
    }
    uVar5 = FUN_0005f950(param_1,param_2 + 0x20,0,uVar5,0,0,1);
    return uVar5;
  }
  iVar4 = *(int *)(param_2 + 0x10);
  if (iVar4 < 1) {
    iVar4 = *(int *)(param_2 + 0x5dc);
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if (*(int *)(param_2 + 0x14) < 1) {
    if (iVar4 < 1) {
      FUN_00054846(param_1,
                   "No Listen/Operating frequency known for the peer %02x:%02x:%02x:%02x:%02x:%02x to send GO Negotiation Request"
                   ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
      return 0xffffffff;
    }
    iVar1 = iVar4;
  }
  iVar4 = 0;
  if (param_1[0x192] != 0) {
    iVar4 = *(int *)(param_1[0x192] + 4);
  }
  if ((param_1[0x198] != 0) && (iVar2 = *(int *)(param_1[0x198] + 0x18), iVar2 != 0)) {
    iVar4 = iVar4 + *(int *)(iVar2 + 4);
  }
  piVar6 = param_1;
  iVar2 = param_2;
  iVar4 = FUN_00020e90(iVar4 + 1000);
  if (iVar4 != 0) {
    FUN_0005a710(iVar4,0,*(undefined1 *)(param_2 + 0x1d0));
    uVar5 = FUN_0005a760(iVar4);
    uVar3 = 0;
    if ((*(uint *)(param_2 + 0x608) & 0x200) != 0) {
      if ((*(uint *)(param_2 + 0x608) & 0x10000) == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0x22;
      }
    }
    if (param_1[0x167] != 0) {
      uVar3 = uVar3 | 0x10;
    }
    if (*(int *)(*param_1 + 0x884) != 0) {
      uVar3 = uVar3 | 8;
    }
    FUN_0005a948(iVar4,*(byte *)(param_1 + 0x127) & 0xfd,uVar3,*(int *)(*param_1 + 0x884),piVar6,
                 iVar2,param_3,param_4);
    FUN_0005a984(iVar4,*(byte *)(param_2 + 0x1d1) | (char)param_1[0x15] << 1);
    FUN_0005acdc(iVar4,(char)param_1[0x17a],*(undefined1 *)((int)param_1 + 0x5e9));
    iVar2 = *param_1;
    FUN_0005a9b8(iVar4,iVar2,*(undefined1 *)(iVar2 + 3),*(undefined1 *)(iVar2 + 4));
    if (param_1[0x162] != 0) {
      FUN_0005aeac(iVar4,(short)param_1[0x161],param_1[0x162] & 0xffff);
    }
    FUN_0005ad18(iVar4,(int)param_1 + 0x4e);
    FUN_0005aaec(iVar4,*param_1,param_1 + 0x21);
    FUN_0005aba8(iVar4,param_1,param_2);
    FUN_0005aa00(iVar4,*param_1,(char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81));
    FUN_0005a79c(iVar4,uVar5);
    FUN_0005aa48(iVar4,param_1 + 0x199,param_1[0x1fd]);
    uVar3 = (uint)*(ushort *)(param_2 + 0x1c);
    if (uVar3 == 0) {
      uVar3 = FUN_0005b6ac(*(undefined4 *)(param_2 + 0x18));
    }
    iVar2 = FUN_0005b2f4(param_1,iVar4,uVar3,0);
    if (-1 < iVar2) {
      if (param_1[0x192] != 0) {
        FUN_0005b570(iVar4);
      }
      if ((param_1[0x198] != 0) && (*(int *)(param_1[0x198] + 0x18) != 0)) {
        FUN_0005b570(iVar4);
      }
      FUN_00054846(param_1,"Sending GO Negotiation Request");
      FUN_00054886(param_1,2);
      param_1[0x123] = 1;
      param_1[7] = param_2;
      FUN_000257a0(0x586a9,param_1,0);
      *(uint *)(param_2 + 0x608) = *(uint *)(param_2 + 0x608) | 0x400;
      *(int *)(param_2 + 0x614) = *(int *)(param_2 + 0x614) + 1;
      iVar1 = FUN_00057b48(param_1,iVar1,param_2 + 0x20,*param_1 + 0x84c,param_2 + 0x20,
                           *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4),500);
      if (iVar1 < 0) {
        FUN_00054846(param_1,"Failed to send Action frame");
        FUN_000548e4(param_1,0);
      }
      else {
        *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + 1;
      }
      FUN_00020f40(iVar4);
      return 0;
    }
    FUN_00054846(param_1,"Failed to build WPS IE for GO Negotiation Request");
    FUN_00020f40(iVar4);
  }
  return 0xffffffff;
}
