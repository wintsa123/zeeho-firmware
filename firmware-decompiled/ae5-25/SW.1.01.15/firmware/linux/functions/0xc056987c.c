// 功能：功能未能确认；可见对 warn_slowpath_null、mutex_lock 的调用。
// 名称：misc_deregister
// 地址：0xc056987c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void misc_deregister(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  puVar2 = (uint *)param_1[3];
  uVar4 = *param_1;
  if (param_1 + 3 == puVar2) {
    warn_slowpath_null("drivers/char/misc.c",0xfd,puVar2,param_4);
    return;
  }
  mutex_lock(&DAT_c0821154);
  uVar3 = param_1[3];
  puVar2 = (uint *)param_1[4];
  *(uint **)(uVar3 + 4) = puVar2;
  *puVar2 = uVar3;
  uVar1 = _DAT_c08496e8;
  param_1[3] = 0x100;
  param_1[4] = 0x200;
  device_destroy(uVar1,*param_1 | 0xa00000);
  if (0x3f - uVar4 < 0x40) {
    _clear_bit(0x3f - uVar4,0xc08496e0);
  }
  mutex_unlock(&DAT_c0821154);
  return;
}
