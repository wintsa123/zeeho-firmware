// 功能：功能未能确认；可见对 dfb_core_world、fusion_shm_pool_create 的调用。
// 名称：FUN_00056388
// 地址：0x56388
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00056388(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  *param_4 = param_1;
  uVar1 = dfb_core_world();
  param_4[1] = uVar1;
  iVar2 = fusion_shm_pool_create
                    (uVar1,"Surface Memory Pool",*(undefined4 *)(dfb_config + 0x644),
                     *(undefined1 *)(fusion_config + 4),param_3);
  if (iVar2 == 0) {
    param_6[2] = 0x13;
    *param_6 = 2;
    param_6[0x19] = 0x11f;
    uVar3 = dfb_system_caps();
    param_6[0x1a] = (uVar3 & 3) >> 1;
    builtin_strncpy((char *)(param_6 + 0x1b),"Shar",4);
    builtin_strncpy((char *)(param_6 + 0x1c),"ed M",4);
    *(char *)((int)(param_6 + 0x1e) + 0) = 'y';
    *(char *)((int)(param_6 + 0x1e) + 1) = '\0';
    builtin_strncpy((char *)(param_6 + 0x1d),"emor",4);
  }
  return iVar2;
}
