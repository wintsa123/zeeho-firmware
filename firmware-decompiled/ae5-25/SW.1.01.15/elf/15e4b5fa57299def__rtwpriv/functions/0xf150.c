// 功能：功能未能确认；可见使用内存屏障的操作。
// 名称：FUN_0000f150
// 地址：0xf150
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f150(undefined4 param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  puVar1 = DAT_0003da6c;
  uVar4 = *DAT_0003da6c;
  uVar2 = (param_2 + 0x18U & 0xfffffffc) + uVar4;
  if (DAT_0003da68 < uVar2) {
    iVar3 = 0;
  }
  else {
    *DAT_0003da6c = uVar2;
    iVar3 = (int)puVar1 + uVar4 + 0x80;
    *(char *)((int)puVar1 + uVar4 + 0x80) = (char)param_2;
    FUN_0000d8a4(iVar3 + 0x14,param_1,param_2);
    *(undefined1 *)(param_2 + iVar3 + 0x14) = 0;
    DataMemoryBarrier(0x1b);
    *param_3 = uVar4;
  }
  return iVar3;
}
