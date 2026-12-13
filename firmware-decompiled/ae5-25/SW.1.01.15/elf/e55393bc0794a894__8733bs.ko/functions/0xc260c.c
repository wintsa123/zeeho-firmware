// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：su_bfer_entry_del_87xx
// 地址：0xc260c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 su_bfer_entry_del_87xx(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x104);
    (**(code **)(iVar1 + 0xdc))(param_1,0x6e4,0);
    (**(code **)(iVar1 + 0xdc))(param_1,0x6e8,0);
  }
  else if (param_2 != 1) {
    return 0x3c;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","su_bfer_entry_del_87xx");
  return 0;
}
