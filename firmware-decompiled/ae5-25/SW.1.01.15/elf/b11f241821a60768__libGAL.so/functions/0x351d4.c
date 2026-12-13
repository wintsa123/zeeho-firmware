// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：gcoOS_SetDebugZones
// 地址：0x351d4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SetDebugZones(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = (param_1 >> 0x1c) * 4;
    *(uint *)(&DAT_00055694 + iVar1) = *(uint *)(&DAT_00055694 + iVar1) & ~param_1;
    return;
  }
  iVar1 = (param_1 >> 0x1c) * 4;
  *(uint *)(&DAT_00055694 + iVar1) = param_1 | *(uint *)(&DAT_00055694 + iVar1);
  return;
}
