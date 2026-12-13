// 功能：功能未能确认。
// 名称：FUN_00017dfc
// 地址：0x17dfc
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00017dfc(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  puVar1 = DAT_0005dbbc;
  uVar3 = (param_1 + 3U & 0xfffffffc) + *DAT_0005dbbc;
  if (DAT_0005dbc4 < uVar3) {
    iVar2 = 0;
  }
  else {
    *param_2 = *DAT_0005dbbc;
    *puVar1 = uVar3;
    iVar2 = (int)puVar1 + *param_2 + 0x80;
  }
  return iVar2;
}
