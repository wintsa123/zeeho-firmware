// 功能：功能未能确认；检查条件 param_1 < 0xb。
// 名称：FUN_ram_02d2cf62
// 地址：0x2d2cf62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2cf62(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int unaff_gp;

  if (param_1 < 0xb) {
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = 0;
      while( true ) {
        if (*(int *)(unaff_gp + -0x292c) <= iVar1) {
          return 0xffffffff;
        }
        if ((&DAT_ram_02e85bc0)[iVar1 * 2] == param_1) break;
        iVar1 = iVar1 + 1;
      }
      *param_2 = (&DAT_ram_02e85bc4)[iVar1 * 2];
      return 0;
    }
    FUN_ram_02e6869e("[audmw] %s:%d - Error! ","AUDIO_MW_GetSourceId",0x134);
    FUN_ram_02e6869e("Invalid pAudSrcID to be NULL!\n");
  }
  else {
    FUN_ram_02e6869e("[audmw] %s:%d - Error! ","AUDIO_MW_GetSourceId",0x12f);
    FUN_ram_02e6869e("Invalid input eAppType = 0x%x\n",param_1);
  }
  return 0xfffffff8;
}
