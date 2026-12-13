// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_ram_02deb162
// 地址：0x2deb162
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deb162(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  *(int *)(param_1 + 0x994) = iVar2;
  uVar3 = *(uint *)(iVar2 + 0xc);
  if (param_2 == 1) {
    uVar1 = uVar3;
    uVar3 = *(uint *)(*(int *)(param_1 + 0x990) + 0x18);
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x990) + 0x18);
  }
  FUN_ram_02d114ec((int)((ulonglong)uVar1 * (ulonglong)param_3),
                   (int)((ulonglong)uVar1 * (ulonglong)param_3 >> 0x20) + param_4 * uVar1,uVar3,0);
  return;
}
