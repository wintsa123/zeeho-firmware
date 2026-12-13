// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x8c 处的操作。
// 名称：FUN_ram_02e00e5e
// 地址：0x2e00e5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e00e5e(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  undefined4 local_24;

  local_28 = 0;
  local_24 = 0;
  if (*(int *)(param_1 + 0xbc) == 0) {
    if (param_2 < *(uint *)(param_1 + 0x88)) {
      *(uint *)(param_1 + 0x8c) = param_2;
      FUN_ram_02e00e06();
      uVar2 = 1;
    }
    else {
      iVar1 = param_2 - *(uint *)(param_1 + 0x88);
      *(int *)(param_1 + 0x94) = iVar1;
      FUN_ram_02e1c35a(iVar1,&local_28,&local_24);
      FUN_ram_02e1c782(local_28,local_24,1);
      iVar1 = *(int *)(*(int *)(param_1 + 0x98) + local_28 * 0x20 + 8);
      *(uint *)(param_1 + 0x7c) = param_2;
      if (iVar1 < 8) {
        uVar2 = 4;
      }
      else {
        if (iVar1 != 8) goto LAB_ram_02e00ece;
        uVar2 = 5;
      }
    }
    *(undefined4 *)(param_1 + 0x84) = uVar2;
  }
LAB_ram_02e00ece:
  if (*(int *)(param_1 + 0xbc) == 1) {
    if (param_2 < *(uint *)(param_1 + 0x90)) {
      *(uint *)(param_1 + 0x94) = param_2;
      FUN_ram_02e1c35a(param_2,&local_28,&local_24);
      FUN_ram_02e1c782(local_28,local_24,1);
      iVar1 = *(int *)(*(int *)(param_1 + 0x98) + local_28 * 0x20 + 8);
      *(uint *)(param_1 + 0x7c) = param_2;
      if (iVar1 < 8) {
        uVar2 = 4;
      }
      else {
        if (iVar1 != 8) {
          return 0;
        }
        uVar2 = 5;
      }
      *(undefined4 *)(param_1 + 0x84) = uVar2;
    }
    else {
      *(uint *)(param_1 + 0x8c) = param_2 - *(uint *)(param_1 + 0x90);
      FUN_ram_02e00e06(param_1);
      *(undefined4 *)(param_1 + 0x84) = 1;
      *(uint *)(param_1 + 0x7c) = param_2;
    }
  }
  return 0;
}
