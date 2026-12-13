// 功能：功能未能确认；通过 iVar2 + 200 处的函数指针间接调用。
// 名称：cfg_ch_87xx
// 地址：0xb9514
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_ch_87xx(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_ch_87xx");
  uVar1 = (**(code **)(iVar2 + 200))(param_1,0x454);
  uVar1 = uVar1 & 0x7f;
  if (0x23 < param_2) {
    uVar1 = uVar1 | 0x80;
  }
  (**(code **)(iVar2 + 0xcc))(param_1,0x454,uVar1);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_ch_87xx");
  return 0;
}
