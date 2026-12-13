// 功能：功能未能确认；可见对 gcoOS_Free 的调用。
// 名称：gcoBRUSH_Delete
// 地址：0x18c8c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoBRUSH_Delete(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  undefined4 *puVar2;

  puVar2 = &DAT_000554f4;
  iVar1 = DAT_000554f4 + 1;
  DAT_000554f4 = iVar1;
  if (param_1[10] != 0) {
    gcoOS_Free(0);
    puVar2 = (undefined4 *)0x0;
    param_1[10] = 0;
    iVar1 = extraout_r2;
  }
  *param_1 = 0;
  gcoOS_Free(0,param_1,iVar1,puVar2,param_4);
  DAT_000554f4 = DAT_000554f4 + 1;
  return 0;
}
