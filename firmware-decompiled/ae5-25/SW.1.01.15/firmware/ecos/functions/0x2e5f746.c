// 功能：功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。
// 名称：FUN_ram_02e5f746
// 地址：0x2e5f746
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e5f746(undefined1 *param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;

  iVar1 = _DAT_ram_9c001728;
  uVar2 = 0;
  for (uVar3 = 0; uVar3 < (param_2 >> 1 & 0xffff); uVar3 = uVar3 + 1) {
    if (uVar2 == 0) {
      FUN_ram_02e6869e("0x%08x : ",uVar3 + iVar1);
    }
    uVar2 = uVar2 + 1;
    FUN_ram_02e6869e("%02x%02x ",*param_1,param_1[1]);
    param_1 = param_1 + 2;
    if (uVar2 == 8) {
      FUN_ram_02e6869e("\n");
      uVar2 = 0;
    }
  }
  if ((uVar2 & 7) != 0) {
    FUN_ram_02e6869e("\n",uVar3 + iVar1);
  }
  return;
}
