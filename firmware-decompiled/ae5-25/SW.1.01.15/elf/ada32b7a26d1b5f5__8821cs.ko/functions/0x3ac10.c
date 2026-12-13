// 功能：功能未能确认；可见对 ATOMIC_INC 的调用。
// 名称：mlme_evt_hdl
// 地址：0x3ac10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mlme_evt_hdl(int param_1,byte *param_2)

{
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if ((*param_2 < 7) &&
     ((*(uint *)(&DAT_00118db8 + (uint)*param_2 * 8) == 0 ||
      (*(uint *)(&DAT_00118db8 + (uint)*param_2 * 8) == (uint)*(ushort *)(param_2 + 2))))) {
    ATOMIC_INC(param_1 + 0x100c);
    if (param_2 + 4 != (byte *)0x0) {
      (**(code **)(&DAT_00118dbc + (uint)*param_2 * 8))(param_1,param_2 + 4);
      *(int *)(param_1 + 0x1018) = *(int *)(param_1 + 0x1018) + 1;
    }
  }
  return 0;
}
