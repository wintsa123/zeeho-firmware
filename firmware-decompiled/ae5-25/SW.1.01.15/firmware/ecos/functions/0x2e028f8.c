// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x7c 处的操作。
// 名称：FUN_ram_02e028f8
// 地址：0x2e028f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e028f8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  if (*(uint *)(param_1 + 0x88) <= param_2) {
    iVar1 = param_2 - *(uint *)(param_1 + 0x88);
    *(int *)(param_1 + 0x94) = iVar1;
    FUN_ram_02e1c35a(iVar1,&local_20,&local_1c);
    FUN_ram_02e1c782(local_20,local_1c,1);
    iVar1 = *(int *)(*(int *)(param_1 + 0x98) + local_20 * 0x20 + 8);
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
  return 0;
}
