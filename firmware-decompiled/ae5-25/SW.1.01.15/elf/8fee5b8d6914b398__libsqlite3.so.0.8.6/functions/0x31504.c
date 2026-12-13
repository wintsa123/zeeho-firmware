// 功能：功能未能确认；检查条件 param_2 != 0x42。
// 名称：FUN_00031504
// 地址：0x31504
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00031504(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;

  if (0x42 < param_2) {
    FUN_00025638();
    return;
  }
  if (param_2 != 0x42) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + 8);
  if ((-1 < (int)((uint)uVar1 << 0x1e)) && ((uVar1 & 0xc) != 0)) {
    FUN_0002fa00(param_1,param_3,1);
    uVar1 = *(ushort *)(param_1 + 8);
  }
  *(ushort *)(param_1 + 8) = uVar1 & 0xfff3;
  return;
}
