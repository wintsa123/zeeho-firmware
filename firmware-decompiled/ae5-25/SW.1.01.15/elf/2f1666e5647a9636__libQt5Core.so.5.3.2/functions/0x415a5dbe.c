// 功能：实现 d_func：处理相关业务逻辑；调用 QMetaPropertyBuilder::d_func、FUN_415a7e6a、FUN_415a889c，根据条件分支处理，返回处理结果。
// 名称：d_func
// 地址：0x415a5dbe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::d_func() const */

undefined4 QMetaPropertyBuilder::d_func(void)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;

  if ((*in_r0 != 0) && (iVar4 = in_r0[1], -1 < iVar4)) {
    iVar3 = *(int *)(*in_r0 + 4) + 0x14;
    iVar1 = FUN_415a7e6a(iVar3);
    if (iVar4 < iVar1) {
      uVar2 = FUN_415a889c(iVar3,iVar4,extraout_r2,in_r3);
      return uVar2;
    }
  }
  return 0;
}
