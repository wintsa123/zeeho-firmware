// 功能：功能未能确认；可见对 kfree、__local_bh_enable_ip 的调用。
// 名称：xfrm_state_walk_done
// 地址：0xc068dd1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_state_walk_done(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  kfree(param_1[4]);
  if (param_1 == (int *)*param_1) {
    return;
  }
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  __local_bh_enable_ip(0xc068dd2c,0x200,iVar1,uStack_10);
  return;
}
