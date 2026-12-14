// 功能：实现 d_func：处理相关业务逻辑；调用 QMetaMethodBuilder::d_func、FUN_415a7e74、FUN_415a8960，根据条件分支处理，返回处理结果。
// 名称：d_func
// 地址：0x415a635a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::d_func() const */

undefined4 QMetaMethodBuilder::d_func(void)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  int iVar3;
  uint uVar4;

  if (*in_r0 == 0) {
    return 0;
  }
  uVar4 = in_r0[1];
  iVar3 = *(int *)(*in_r0 + 4);
  if ((int)uVar4 < 0) {
    iVar3 = iVar3 + 0x10;
    iVar1 = FUN_415a7e74(iVar3);
    if (-iVar1 != uVar4 && iVar1 <= (int)-uVar4) {
      return 0;
    }
    uVar4 = ~uVar4;
    uVar2 = extraout_r2_00;
  }
  else {
    iVar3 = iVar3 + 0xc;
    iVar1 = FUN_415a7e74(iVar3);
    if (iVar1 <= (int)uVar4) {
      return 0;
    }
    uVar2 = extraout_r2;
  }
  uVar2 = FUN_415a8960(iVar3,uVar4,uVar2,in_r3);
  return uVar2;
}
