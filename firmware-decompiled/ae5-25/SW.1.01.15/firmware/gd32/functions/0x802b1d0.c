// 功能：检查 VHAL 就绪状态，车辆信息字段变化时更新 16 位缓存并提交通知 VEHICLE_INFO3。
// 名称：FUN_0802b1d0
// 地址：0x802b1d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802b1d0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006993 != param_1) {
      _DAT_20006993 = (ushort)param_1;
      FUN_0802af30(0x2c);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
