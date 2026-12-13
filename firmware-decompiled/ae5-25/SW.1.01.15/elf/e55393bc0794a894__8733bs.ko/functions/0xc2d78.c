// 功能：功能未能确认；根据 param_2[1] 分派处理分支。
// 名称：cfg_sdio_tx_page_threshold_87xx
// 地址：0xc2d78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cfg_sdio_tx_page_threshold_87xx(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  uVar1 = *param_2;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n",
             "cfg_sdio_tx_page_threshold_87xx");
  switch(param_2[1]) {
  case 0:
    (**(code **)(iVar2 + 0xd4))(param_1,0x21e,uVar1 & 0xffff);
    break;
  case 1:
    (**(code **)(iVar2 + 0xd4))(param_1,0x21c,uVar1 & 0xffff);
    break;
  case 2:
    (**(code **)(iVar2 + 0xd4))(param_1,0x21a,uVar1 & 0xffff);
    break;
  case 3:
    (**(code **)(iVar2 + 0xd4))(param_1,0x218,uVar1 & 0xffff);
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
             "cfg_sdio_tx_page_threshold_87xx");
  return;
}
