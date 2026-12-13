// 功能：功能未能确认；可见对 _random_read_part_0、init_wait_entry 的调用。
// 名称：sys_getrandom
// 地址：0xc0569668
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sys_getrandom(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];

  if ((param_3 & 0xfffffffc) != 0) {
    return 0xffffffea;
  }
  if (param_2 < 0) {
    if ((int)(param_3 << 0x1e) < 0) {
      param_2 = 0x7fffffff;
      goto LAB_c05696ba;
    }
    param_2 = 0x7fffffff;
  }
  else if ((int)(param_3 << 0x1e) < 0) {
    if (param_2 == 0) {
      return 0;
    }
LAB_c05696ba:
    uVar1 = _random_read_part_0(param_3 & 1,param_1,param_2);
    return uVar1;
  }
  if (_DAT_c08493f4 < 2) {
    if ((param_3 & 1) != 0) {
      return 0xfffffff5;
    }
    init_wait_entry(auStack_2c);
    while (iVar2 = prepare_to_wait_event(&DAT_c0820ee4,auStack_2c,1), _DAT_c08493f4 < 2) {
      if (iVar2 != 0) goto LAB_c05696ec;
      schedule();
    }
    finish_wait(&DAT_c0820ee4,auStack_2c);
LAB_c05696ec:
    if (**(int **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
      return 0xfffffe00;
    }
  }
  uVar1 = urandom_read(0,param_1,param_2);
  return uVar1;
}
