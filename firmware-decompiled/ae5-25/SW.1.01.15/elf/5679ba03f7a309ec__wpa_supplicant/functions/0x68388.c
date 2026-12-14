// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、d、FUN_000681cc、FUN_000ac8ec、FUN_00085730，使用字符串 "EAP-TTLS: Start TNC after completed EAP metho…"，并访问全局量 LAB_00068344，根据条件分支处理。
// 名称：FUN_00068388
// 地址：0x68388
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00068388(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                int param_7,undefined4 *param_8)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_30;
  int local_2c;
  undefined4 local_28;

  iVar3 = *(int *)(param_2 + 0xac);
  local_2c = param_5;
  if ((((iVar3 != 0) && (*(int *)(param_2 + 0x38) != 0)) && (*(int *)(param_2 + 0x3c) != 0)) &&
     (((param_6 == 0 && (param_7 == 0x26)) && (*(int *)(param_2 + 0x54) == 0x26))))
  goto LAB_00068344;
  local_30 = param_1;
  local_28 = param_3;
  if ((*(int *)(param_2 + 0xa8) == 0) || (iVar3 != 0 || param_6 != 0)) {
    if (iVar3 != 0) goto LAB_000683e8;
  }
  else if (param_7 == 0x26) {
    FUN_000204c8(2,"EAP-TTLS: Start TNC after completed EAP method");
    *(undefined4 *)(param_2 + 0xac) = 1;
LAB_000683e8:
    if ((*(int *)(param_2 + 0x50) != 0) || (*(int *)(param_2 + 0x54) == 0x26)) {
      FUN_000204c8(2,"EAP-TTLS: Unexpected EAP type %d for TNC",param_7);
      return -1;
    }
    *(int *)(param_2 + 0x50) = param_6;
    *(int *)(param_2 + 0x54) = param_7;
    FUN_000204c8(2,"EAP-TTLS: Selected Phase 2 EAP vendor %d method %d (TNC)",param_6,param_7);
    if (*(int *)(param_2 + 0x4c) == 0) {
      FUN_000681cc(param_1,param_2);
    }
  }
  if ((*(int *)(param_2 + 0x50) == 0) && (*(int *)(param_2 + 0x54) == 0)) {
    for (iVar3 = 0; iVar3 != *(int *)(param_2 + 0x5c); iVar3 = iVar3 + 1) {
      if ((param_6 == *(int *)(*(int *)(param_2 + 0x58) + iVar3 * 8)) &&
         (param_7 == *(int *)(*(int *)(param_2 + 0x58) + iVar3 * 8 + 4))) {
        *(int *)(param_2 + 0x50) = param_6;
        *(int *)(param_2 + 0x54) = param_7;
        FUN_000204c8(2,"EAP-TTLS: Selected Phase 2 EAP vendor %d method %d",param_6,param_7);
        break;
      }
    }
  }
  if (((*(int *)(param_2 + 0x50) != param_6) || (*(int *)(param_2 + 0x54) != param_7)) ||
     (param_7 == 0 && param_6 == 0)) {
    iVar3 = FUN_000ac8ec(*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x5c),param_4,
                         param_8);
    return -(uint)(iVar3 != 0);
  }
  if (*(int *)(param_2 + 0x3c) == 0) {
    iVar3 = FUN_00085730(param_6,param_7);
    *(int *)(param_2 + 0x38) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 100) = 1;
      uVar2 = (**(code **)(iVar3 + 0xc))(param_1);
      *(undefined4 *)(param_2 + 0x3c) = uVar2;
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if (*(int *)(param_2 + 0x3c) == 0) goto LAB_00068492;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    param_5 = local_2c;
LAB_00068344:
    iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_30 = param_5;
    local_2c = param_5;
    local_28 = param_4;
    uVar2 = (**(code **)(*(int *)(param_2 + 0x38) + 0x14))
                      (param_1,*(undefined4 *)(param_2 + 0x3c),(int)register0x00000054 + -0x20,
                       &local_30);
    *param_8 = uVar2;
    if ((iVar3 - 3U < 2) && (uVar1 < 3)) {
      *(int *)(param_3 + 4) = iVar3;
      *(uint *)(param_3 + 8) = uVar1;
    }
    return 0;
  }
LAB_00068492:
  FUN_000204c8(3,"EAP-TTLS: failed to initialize Phase 2 EAP method %u:%u",param_6,param_7);
  return -1;
}
