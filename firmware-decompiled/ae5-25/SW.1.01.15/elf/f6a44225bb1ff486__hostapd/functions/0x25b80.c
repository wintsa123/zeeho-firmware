// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bca4、FUN_00033bd0、FUN_00025694、FUN_0002bd04、FUN_000394f4，使用字符串 "IEEE 802.1X: Ignore STA - 802.1X not enabled …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025b80
// 地址：0x25b80
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00025b80(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  int iVar7;
  undefined4 uVar8;

  iVar3 = param_1;
  iVar4 = param_2;
  if ((*(int *)(*(int *)(param_1 + 8) + 100) == 0) && (*(int *)(*(int *)(param_1 + 8) + 0x398) == 0)
     ) {
    pcVar5 = "IEEE 802.1X: Ignore STA - 802.1X not enabled or forced for WPS";
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    uVar2 = FUN_0002bca4(*(undefined4 *)(param_2 + 0x9c));
    if ((uVar2 == 0xffffffff) ||
       (((uVar8 = 0xd42, (uVar2 & 0xd42) == 0 && (uVar2 != 0x400000)) && (uVar2 != 0x800000)))) {
      if (*(int *)(param_2 + 0x5c) == 0) {
        FUN_00033bd0(param_1,param_2 + 8,2,1,"start authentication");
        iVar3 = FUN_00025694(param_1,param_2);
        *(int *)(param_2 + 0x5c) = iVar3;
        if (iVar3 == 0) {
          FUN_00033bd0(param_1,param_2 + 8,2,2,"failed to allocate state machine");
          return;
        }
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      uVar8 = *(undefined4 *)(param_2 + 0x9c);
      *(undefined1 *)(*(int *)(*(int *)(param_2 + 0x5c) + 0xe4) + 8) = 1;
      iVar3 = FUN_0002bd04(uVar8);
      if (iVar3 == 0) {
        if (bVar1) {
          *(undefined1 *)(*(int *)(param_2 + 0x5c) + 0x21) = 1;
        }
        FUN_000394f4();
        return;
      }
      FUN_00033bd0(param_1,param_2 + 8,2,1,"PMK from PMKSA cache - skip IEEE 802.1X/EAP");
      iVar7 = *(int *)(param_2 + 0x5c);
      iVar4 = *(int *)(iVar7 + 0x10c);
      *(undefined1 *)(iVar7 + 0x1a) = 1;
      *(undefined1 *)(*(int *)(iVar7 + 0xe4) + 0x38) = 1;
      *(undefined1 *)(iVar7 + 0x16) = 1;
      *(undefined4 *)(iVar7 + 0x24) = 3;
      *(undefined4 *)(iVar7 + 0x68) = 2;
      *(undefined1 *)(iVar7 + 0xd) = 0;
      if (iVar4 != 0) {
        FUN_0006e84c();
      }
      FUN_0002ecf0(param_1,iVar3,*(undefined4 *)(param_2 + 0x5c));
      FUN_000280cc(param_1,param_2);
      return;
    }
    pcVar5 = "IEEE 802.1X: Ignore STA - using PSK";
    uVar6 = extraout_r2;
  }
  FUN_000337a0(2,pcVar5,uVar6,uVar8,iVar3,iVar4);
  FUN_00025b34(param_1,param_2);
  return;
}
