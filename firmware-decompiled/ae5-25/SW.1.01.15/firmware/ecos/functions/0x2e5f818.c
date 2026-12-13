// 功能：功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。
// 名称：FUN_ram_02e5f818
// 地址：0x2e5f818
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5f818(undefined1 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined1 auStack_34 [20];

  uVar2 = 0;
  for (iVar3 = 0; iVar3 != param_2; iVar3 = iVar3 + 1) {
    if (uVar2 == 0) {
      iVar1 = FUN_ram_02e5d838(0xc);
      FUN_ram_02e6a3fa(auStack_34,"0x%08x : ",(uint)((int)param_1 - iVar1) >> 1);
      FUN_ram_02e6c0a2(param_3,auStack_34);
    }
    uVar2 = uVar2 + 1;
    FUN_ram_02e6a3fa(auStack_34,"%02x%02x ",*param_1,param_1[1]);
    FUN_ram_02e6c0a2(param_3,auStack_34);
    param_1 = param_1 + 2;
    if (uVar2 == 8) {
      FUN_ram_02e6c0a2(param_3,"\n");
      uVar2 = 0;
    }
  }
  if ((uVar2 & 7) != 0) {
    FUN_ram_02e6c0a2(param_3,"\n");
  }
  return;
}
