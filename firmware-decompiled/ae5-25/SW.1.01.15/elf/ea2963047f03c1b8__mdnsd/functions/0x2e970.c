// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00032614，使用字符串 "uDNS_UpdateRecord: Resource Record %##s, stat…"，并访问全局量 DAT_0007ad18，按多分支选择处理路径。
// 名称：FUN_0002e970
// 地址：0x2e970
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e970(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = param_1;
  iVar3 = param_2;
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"uDNS_UpdateRecord: Resource Record %##s, state %d",
                 *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0xe4),param_1,param_2);
  }
  iVar2 = *(int *)(param_2 + 0xe4);
  switch(iVar2) {
  case 1:
  case 5:
  case 7:
    if ((*(int *)(param_2 + 0x174) != 0) && (*(code **)(param_2 + 0xd4) != (code *)0x0)) {
      (**(code **)(param_2 + 0xd4))
                (param_1,param_2,*(int *)(param_2 + 0x174),*(undefined2 *)(param_2 + 0x168));
    }
    *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(param_2 + 0xcc);
    *(undefined2 *)(param_2 + 0x168) = *(undefined2 *)(param_2 + 0xd0);
    goto LAB_0002e9c0;
  case 2:
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0x16c) = *(undefined4 *)(param_2 + 0x24);
    *(undefined2 *)(param_2 + 0x164) = *(undefined2 *)(param_2 + 0x10);
    uVar4 = *(undefined4 *)(param_2 + 0xcc);
    *(undefined4 *)(param_2 + 0xcc) = 0;
    *(undefined4 *)(param_2 + 0x170) = uVar4;
    *(undefined2 *)(param_2 + 0x166) = *(undefined2 *)(param_2 + 0xd0);
    *(undefined4 *)(param_2 + 0xe4) = 7;
    iVar5 = DAT_0006414c;
    *(int *)(param_2 + 0xbc) = DAT_0006414c;
    iVar3 = *(int *)(param_1 + 0x234);
    *(int *)(param_2 + 0xc0) = iVar3 - iVar5;
    if (-1 < *(int *)(param_1 + 0x218c) - iVar3) {
      *(int *)(param_1 + 0x218c) = iVar3;
    }
    break;
  case 6:
  case 8:
    if (*(code **)(param_2 + 0xd4) != (code *)0x0) {
      (**(code **)(param_2 + 0xd4))
                (param_1,param_2,*(undefined4 *)(param_2 + 0x24),*(undefined2 *)(param_2 + 0x10));
    }
    FUN_00032614(param_2 + 4,*(undefined4 *)(param_2 + 0xcc),*(undefined2 *)(param_2 + 0xd0));
LAB_0002e9c0:
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0xcc) = 0;
    break;
  case 9:
    FUN_0003cd9c(0,
                 "ERROR: uDNS_UpdateRecord called for record %##s with bad state regState_NATError",
                 *(undefined4 *)(param_2 + 0x20),iVar2 + -1,iVar5,iVar3);
    uVar1 = 0xfffeffff;
    break;
  default:
    FUN_0003cd9c(0,"uDNS_UpdateRecord: Unknown state %d for %##s",iVar2,
                 *(undefined4 *)(param_2 + 0x20),iVar5,iVar3);
  case 3:
  case 4:
    FUN_0003cd9c(0,
                 "uDNS_UpdateRecord: Requested update of record %##s type %d, in erroneous state %d"
                 ,*(undefined4 *)(param_2 + 0x20),*(undefined2 *)(param_2 + 6),
                 *(undefined4 *)(param_2 + 0xe4),iVar3);
    uVar1 = 0xfffefff3;
  }
  return uVar1;
}
