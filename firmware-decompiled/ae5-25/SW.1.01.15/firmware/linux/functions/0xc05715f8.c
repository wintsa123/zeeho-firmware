// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckKERNEL_CreateIntegerDatabase
// 地址：0xc05715f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_CreateIntegerDatabase(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puStack_14;

  puStack_14 = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0) {
LAB_c05716b0:
    iVar1 = -1;
  }
  else {
    iVar1 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0x18,&puStack_14);
    if ((((-1 < iVar1) && (iVar1 = gckOS_ZeroMemory(puStack_14,0x18), -1 < iVar1)) &&
        (iVar1 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0x1000,puStack_14 + 1), -1 < iVar1)) &&
       (iVar1 = gckOS_ZeroMemory(puStack_14[1],0x1000), -1 < iVar1)) {
      if (puStack_14 == (undefined4 *)0xfffffff8) goto LAB_c05716b0;
      iVar1 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0xc);
      if (iVar1 == 0) {
        __mutex_init(puStack_14[2],"*(struct mutex **)&database->mutex",&DAT_c0849760);
LAB_c0571658:
        puStack_14[4] = 0;
        puStack_14[5] = 0x400;
        *puStack_14 = *(undefined4 *)(param_1 + 4);
        puStack_14[3] = 0x400;
        *param_2 = puStack_14;
        return 0;
      }
      if (-1 < iVar1) goto LAB_c0571658;
    }
    if (puStack_14 != (undefined4 *)0x0) {
      if (puStack_14[1] != 0) {
        gckOS_Free(*(undefined4 *)(param_1 + 4),puStack_14[1]);
        puStack_14[1] = 0;
      }
      gckOS_Free(*(undefined4 *)(param_1 + 4));
    }
  }
  return iVar1;
}
