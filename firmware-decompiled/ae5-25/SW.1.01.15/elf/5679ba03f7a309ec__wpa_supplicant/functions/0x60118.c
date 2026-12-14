// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_00061884、memcmp、FUN_00061002、FUN_00020e90，使用字符串 "No Listen/Operating frequency known for the p…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00060118
// 地址：0x60118
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00060118(int *param_1,int param_2,int param_3,int param_4)

{
  void *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar7 = *(int *)(param_2 + 0x10);
  if (((iVar7 < 1) && (iVar7 = *(int *)(param_2 + 0x5dc), iVar7 < 1)) &&
     (iVar7 = *(int *)(param_2 + 0x14), iVar7 < 1)) {
    FUN_00054846(param_1,
                 "No Listen/Operating frequency known for the peer %02x:%02x:%02x:%02x:%02x:%02x to send Invitation Request"
                 ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
  }
  else {
    iVar8 = param_1[399];
    if (iVar8 == 0) {
      iVar1 = 0;
    }
    else {
      iVar6 = iVar8;
      if (param_1[0x133] == 1) {
        for (uVar9 = 0; iVar6 = iVar8, uVar9 < (uint)param_1[0x158]; uVar9 = uVar9 + 1) {
          uVar2 = *(undefined4 *)(param_1[0x157] + uVar9 * 4);
          __s1 = (void *)FUN_00061884(uVar2);
          iVar1 = memcmp(__s1,param_1 + 0x134,6);
          if ((iVar1 == 0) && (iVar6 = FUN_00061002(uVar2), iVar6 != 0)) break;
        }
      }
      iVar1 = *(int *)(iVar6 + 4);
      iVar8 = iVar6;
    }
    if ((param_1[0x198] != 0) && (iVar6 = *(int *)(param_1[0x198] + 0x24), iVar6 != 0)) {
      iVar1 = iVar1 + *(int *)(iVar6 + 4);
    }
    iVar1 = FUN_00020e90(iVar1 + 1000);
    if (iVar1 != 0) {
      cVar5 = *(char *)(param_2 + 0x1d0) + '\x01';
      if (cVar5 == '\0') {
        cVar5 = '\x01';
      }
      *(char *)(param_2 + 0x1d0) = cVar5;
      FUN_0005a710(iVar1,3,*(undefined1 *)(param_2 + 0x1d0));
      uVar2 = FUN_0005a760(iVar1);
      if ((param_1[0x133] == 1) || (param_1[0x147] == 0)) {
        uVar4 = 0;
        uVar3 = 0;
      }
      else {
        uVar4 = *(undefined1 *)((int)param_1 + 0x5e9);
        uVar3 = (undefined1)param_1[0x17a];
      }
      FUN_0005acdc(iVar1,uVar3,uVar4);
      FUN_0005ae08(iVar1,param_1[0x147] != 0);
      if ((param_1[0x133] != 2) || (-1 < *(int *)(param_2 + 0x608) << 0xd)) {
        FUN_0005aa00(iVar1,*param_1,(char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81));
      }
      if (param_1[0x136] != 0) {
        FUN_0005ad5c(iVar1,param_1 + 0x134);
      }
      iVar6 = param_2 + 0x20;
      FUN_0005aaec(iVar1,*param_1,param_1 + 0x21);
      if ((param_3 == 0) && (param_3 = iVar6, param_1[0x133] != 2)) {
        param_3 = *param_1 + 0x84c;
      }
      FUN_0005ada0(iVar1,param_3,param_1 + 0x137,param_1[0x13f]);
      FUN_0005aba8(iVar1,param_1,param_2);
      FUN_0005a79c(iVar1,uVar2);
      FUN_0005aa48(iVar1,param_1 + 0x199,param_1[0x1fd]);
      if (iVar8 != 0) {
        FUN_0005fa94(iVar1,iVar8);
      }
      if ((param_1[0x198] != 0) && (*(int *)(param_1[0x198] + 0x24) != 0)) {
        FUN_0005fa94(iVar1);
      }
      if (-1 < param_4) {
        FUN_0005b2f4(param_1,iVar1,param_4,0);
      }
      if (param_1[1] != 0) {
        FUN_000554a4(param_1,iVar7);
      }
      FUN_00054846(param_1,"Sending Invitation Request");
      FUN_00054886(param_1,0xb);
      param_1[0x123] = 8;
      iVar8 = *(int *)(param_2 + 0x618);
      param_1[8] = param_2;
      *(int *)(param_2 + 0x618) = iVar8 + 1;
      iVar7 = FUN_00057b48(param_1,iVar7,iVar6,*param_1 + 0x84c,iVar6,*(undefined4 *)(iVar1 + 8),
                           *(undefined4 *)(iVar1 + 4),500);
      if (iVar7 < 0) {
        FUN_00054846(param_1,"Failed to send Action frame");
        FUN_000548e4(param_1,0);
      }
      else {
        *(uint *)(param_2 + 0x608) = *(uint *)(param_2 + 0x608) | 0x80000;
      }
      FUN_00020f40(iVar1);
      return 0;
    }
  }
  return 0xffffffff;
}
