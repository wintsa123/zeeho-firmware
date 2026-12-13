// 功能：初始化 sdio_cfg_8733b。
// 名称：init_sdio_cfg_8733b
// 地址：0xc5798
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 init_sdio_cfg_8733b(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  if (*(int *)(param_1 + 0x1bc) == 2) {
    iVar3 = *(int *)(param_1 + 0x104);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","init_sdio_cfg_8733b");
    (**(code **)(iVar3 + 0xd8))(param_1,0x10250020);
    uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x10250000);
    (**(code **)(iVar3 + 0xdc))(param_1,0x10250000,uVar2 & 0xdff8);
    pcVar4 = *(code **)(iVar3 + 0xcc);
    bVar1 = (**(code **)(iVar3 + 200))(param_1,0x10250085);
    (*pcVar4)(param_1,0x10250085,bVar1 | 2);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","init_sdio_cfg_8733b");
    return 0;
  }
  return 0x5c;
}
