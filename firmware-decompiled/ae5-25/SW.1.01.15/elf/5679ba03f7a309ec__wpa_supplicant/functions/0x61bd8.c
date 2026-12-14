// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000546da、FUN_000546f6、FUN_0005470c、FUN_00054728，使用字符串 "WFD: Update WFD IE"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061bd8
// 地址：0x61bd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061bd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar2 = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_000204c8(2,"WFD: Update WFD IE",param_3,param_4,param_4);
    if (*(int *)(param_1 + 0xbc) == 0) {
      FUN_000204c8(2,"WFD: Wi-Fi Display disabled - do not include WFD IE");
      FUN_000546da(*(undefined4 *)(param_1 + 0x60),0);
      FUN_000546f6(*(undefined4 *)(param_1 + 0x60),0);
      FUN_0005470c(*(undefined4 *)(param_1 + 0x60),0);
      FUN_00054728(*(undefined4 *)(param_1 + 0x60),0);
      FUN_0005473e(*(undefined4 *)(param_1 + 0x60),0);
      FUN_00054754(*(undefined4 *)(param_1 + 0x60),0);
      FUN_0005476a(*(undefined4 *)(param_1 + 0x60),0);
      FUN_00054780(*(undefined4 *)(param_1 + 0x60),0);
      FUN_00054796(*(undefined4 *)(param_1 + 0x60),0);
      FUN_000547c2(*(undefined4 *)(param_1 + 0x60),0);
      FUN_000547ee(*(undefined4 *)(param_1 + 0x60),0);
      FUN_0005481a(*(undefined4 *)(param_1 + 0x60),0);
      uVar2 = 0;
    }
    else {
      FUN_00054796(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0xc0));
      FUN_000547c2(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0xec));
      FUN_000547ee(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0xc4));
      FUN_0005481a(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0xd8));
      iVar1 = 0;
      if (*(int *)(param_1 + 0xc0) != 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0xc0) + 4);
      }
      if (*(int *)(param_1 + 0xec) != 0) {
        iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0xec) + 4);
      }
      if (*(int *)(param_1 + 0xc4) != 0) {
        iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0xc4) + 4);
      }
      if (*(int *)(param_1 + 0xd8) != 0) {
        iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0xd8) + 4);
      }
      if (*(int *)(param_1 + 0xe4) != 0) {
        iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0xe4) + 4);
      }
      if (*(int *)(param_1 + 0xdc) != 0) {
        iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0xdc) + 4);
      }
      iVar1 = FUN_00020e90(iVar1);
      if (iVar1 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        if (*(int *)(param_1 + 0xc0) != 0) {
          FUN_00061ba8();
        }
        if (*(int *)(param_1 + 0xec) != 0) {
          FUN_00061ba8(iVar1);
        }
        if (*(int *)(param_1 + 0xc4) != 0) {
          FUN_00061ba8(iVar1);
        }
        if (*(int *)(param_1 + 0xd8) != 0) {
          FUN_00061ba8(iVar1);
        }
        uVar2 = FUN_00061006(iVar1);
        FUN_00061bc4("WFD: WFD IE for Beacon",uVar2);
        FUN_000546da(*(undefined4 *)(param_1 + 0x60),uVar2);
        uVar2 = FUN_00061006(iVar1);
        FUN_00061bc4("WFD: WFD IE for (Re)Association Request",uVar2);
        FUN_00054728(*(undefined4 *)(param_1 + 0x60),uVar2);
        uVar2 = FUN_00061006(iVar1);
        FUN_00061bc4("WFD: WFD IE for GO Negotiation",uVar2);
        FUN_00054780(*(undefined4 *)(param_1 + 0x60),uVar2);
        uVar2 = FUN_00061006(iVar1);
        FUN_00061bc4("WFD: WFD IE for Provision Discovery Request",uVar2);
        FUN_00054754(*(undefined4 *)(param_1 + 0x60),uVar2);
        uVar2 = *(undefined4 *)(iVar1 + 4);
        if (*(int *)(param_1 + 0xdc) != 0) {
          FUN_00061ba8(iVar1);
        }
        uVar3 = FUN_00061006(iVar1);
        FUN_00061bc4("WFD: WFD IE for Probe Request",uVar3);
        FUN_000546f6(*(undefined4 *)(param_1 + 0x60),uVar3);
        if (*(int *)(param_1 + 0xe4) != 0) {
          FUN_00061ba8(iVar1);
        }
        uVar3 = FUN_00061006(iVar1);
        FUN_00061bc4("WFD: WFD IE for Probe Response",uVar3);
        FUN_0005470c(*(undefined4 *)(param_1 + 0x60),uVar3);
        iVar4 = *(int *)(param_1 + 0xe4);
        *(undefined4 *)(iVar1 + 4) = uVar2;
        if (iVar4 != 0) {
          FUN_00061ba8(iVar1);
        }
        uVar2 = FUN_00061006(iVar1);
        FUN_00061bc4("WFD: WFD IE for P2P Invitation",uVar2);
        FUN_0005473e(*(undefined4 *)(param_1 + 0x60),uVar2);
        uVar2 = FUN_00061006(iVar1);
        FUN_00061bc4("WFD: WFD IE for Provision Discovery Response",uVar2);
        FUN_0005476a(*(undefined4 *)(param_1 + 0x60),uVar2);
        FUN_00020f40(iVar1);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
