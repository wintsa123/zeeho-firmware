// 功能：功能未能确认；写入全局状态 0x2000e8b0；检查 (int)((uint)*(ushort *)(param_2 + 0xc) << 0x17) < 0。
// 名称：FUN_0804acda
// 地址：0x804acda
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804acda(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x17) < 0) {
    FUN_0804b064(param_1,(int)*(short *)(param_2 + 0xe),0,2);
  }
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  _DAT_2000e8b0 = 0;
  iVar1 = FUN_0804ca88((int)*(short *)(param_2 + 0xe),param_3,param_4,param_4,param_4,unaff_r4,
                       unaff_r5,unaff_lr);
  if ((iVar1 == -1) && (_DAT_2000e8b0 != 0)) {
    *param_1 = _DAT_2000e8b0;
  }
  return;
}
