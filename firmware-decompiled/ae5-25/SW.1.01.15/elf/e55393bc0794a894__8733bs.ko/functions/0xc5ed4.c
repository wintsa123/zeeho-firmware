// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x208 处的操作。
// 名称：cfg_tx_fmt_sdio_8733b
// 地址：0xc5ed4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_tx_fmt_sdio_8733b(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_tx_fmt_sdio_8733b");
  bVar1 = (**(code **)(iVar2 + 200))(param_1,0x10250001);
  if (param_2 == 1) {
    (**(code **)(iVar2 + 0xcc))(param_1,0x10250001,bVar1 & 0xdf);
  }
  else {
    if (1 < param_2 - 2U) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"sdio tx address format = %d\n",param_2);
      return 1;
    }
    if ((bVar1 & 0x40) != 0) {
      return 0x72;
    }
    (**(code **)(iVar2 + 0xcc))(param_1,0x10250001,bVar1 | 0x20);
  }
  *(int *)(param_1 + 0x208) = param_2;
  return 0;
}
