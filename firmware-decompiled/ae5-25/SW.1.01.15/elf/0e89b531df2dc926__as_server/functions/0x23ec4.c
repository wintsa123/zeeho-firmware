// 功能：功能未能确认；可见对 PropertyOpen、exit 的调用。
// 名称：FUN_00023ec4
// 地址：0x23ec4
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_00023ec4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];

  FUN_000386cc(auStack_28,"src/ServerConfig.cpp","ServerConfig",0x10,0x14,0);
  iVar1 = PropertyOpen(*param_2,1);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = *param_2;
    uVar3 = 1;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerConfig.cpp","ServerConfig",0x14,
                 "PropertyOpen(%s) flags:%d failed\n",uVar2,1);
    if (*param_1 == 0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerConfig.cpp","ServerConfig",0x16
                   ,"mImpl\n",uVar2,uVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  FUN_000386ec(auStack_28);
  return param_1;
}
