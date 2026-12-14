// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00083ecc、FUN_000c5648、FUN_00020f40、FUN_00083fdc，使用字符串 "EAP: EAP entering state METHOD"，并访问全局量 DAT_0012b2b4，根据条件分支处理。
// 名称：FUN_0008405c
// 地址：0x8405c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008405c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  uint local_20;
  uint uStack_1c;
  uint local_18;
  undefined1 local_14;
  undefined3 uStack_13;

  *(undefined1 *)(param_1 + 0x15) = 1;
  FUN_000204c8(2,"EAP: EAP entering state METHOD");
  *param_1 = 5;
  if (param_1[0x14] == 0) {
    FUN_000204c8(4,"EAP::METHOD - method not selected");
  }
  else {
    uVar1 = FUN_00083ecc(param_1);
    if (*(int *)param_1[0x14] == 0) {
      uVar3 = 0;
      if (((int *)param_1[0x14])[1] != 0x11) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
    }
    iVar2 = FUN_000c5648(uVar1,uVar3);
    if (iVar2 != 0) {
      local_20 = (uint)*(byte *)(param_1 + 0xb);
      uStack_1c = param_1[2];
      local_18 = param_1[5];
      _local_14 = CONCAT31((int3)((uint)*(undefined4 *)
                                         ((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 8),
                           *(undefined1 *)(param_1 + 0xd));
      FUN_00020f40(param_1[0xe]);
      param_1[0xe] = 0;
      uVar1 = (**(code **)(param_1[0x14] + 0x14))(param_1,param_1[0x18],&local_20,uVar1);
      pcVar5 = "TRUE";
      if ((local_20 & 0xff) == 0) {
        pcVar5 = "FALSE";
      }
      if (uStack_1c < 5) {
        pcVar6 = *(char **)(&DAT_0012b2b4 + uStack_1c * 4);
      }
      else {
        pcVar6 = "UNKNOWN";
      }
      if (local_18 < 3) {
        pcVar4 = *(char **)(&DAT_0012b2c8 + local_18 * 4);
      }
      else {
        pcVar4 = "UNKNOWN";
      }
      param_1[0xe] = uVar1;
      FUN_000204c8(2,"EAP: method process -> ignore=%s methodState=%s decision=%s eapRespData=%p",
                   pcVar5,pcVar6,pcVar4,uVar1);
      *(undefined1 *)(param_1 + 0xb) = (undefined1)local_20;
      if ((local_20 & 0xff) == 0) {
        param_1[2] = uStack_1c;
        param_1[5] = local_18;
        *(undefined1 *)(param_1 + 0xd) = local_14;
        pcVar7 = *(code **)(param_1[0x14] + 0x18);
        if (((pcVar7 != (code *)0x0) && (*(int *)(param_1[0x14] + 0x1c) != 0)) &&
           (iVar2 = (*pcVar7)(param_1,param_1[0x18]), iVar2 != 0)) {
          FUN_00083fdc(param_1);
          uVar1 = (**(code **)(param_1[0x14] + 0x1c))(param_1,param_1[0x18],param_1 + 0x11);
          param_1[0x10] = uVar1;
          free((void *)param_1[0x12]);
          param_1[0x12] = 0;
          if (*(code **)(param_1[0x14] + 0x48) != (code *)0x0) {
            uVar1 = (**(code **)(param_1[0x14] + 0x48))(param_1,param_1[0x18],param_1 + 0x13);
            param_1[0x12] = uVar1;
            FUN_00020888(2,"EAP: Session-Id",uVar1,param_1[0x13]);
          }
        }
      }
    }
  }
  return;
}
