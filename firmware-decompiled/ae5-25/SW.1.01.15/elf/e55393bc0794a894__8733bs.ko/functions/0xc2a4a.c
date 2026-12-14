// 功能：实现 cfg_sdio_rx_agg_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg_sdio_rx_agg_87xx
// 地址：0xc2a4a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_sdio_rx_agg_87xx(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar5 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_sdio_rx_agg_87xx");
  bVar1 = (**(code **)(iVar5 + 200))(param_1,0x10c);
  uVar3 = (**(code **)(iVar5 + 0xd8))(param_1,0x280);
  if (*param_2 == 0) {
    bVar1 = bVar1 & 0xfb;
  }
  else if (*param_2 == 1) {
    bVar1 = bVar1 | 4;
    uVar3 = uVar3 | 0x80000000;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]unsupported mode\n");
    bVar1 = bVar1 & 0xfb;
  }
  uVar7 = 1;
  uVar6 = 0xff;
  if ((char)param_2[1] != '\0') {
    uVar6 = (uint)*(byte *)((int)param_2 + 6);
    uVar7 = (uint)*(byte *)((int)param_2 + 5);
  }
  (**(code **)(iVar5 + 0xdc))(param_1,0x280,uVar3);
  uVar3 = (**(code **)(iVar5 + 0xd8))(param_1,0x280);
  if (*(char *)((int)param_2 + 7) == '\0') {
    (**(code **)(iVar5 + 0xdc))(param_1,0x280,uVar3 & 0xdfffffff);
  }
  else {
    (**(code **)(iVar5 + 0xdc))(param_1,0x280,uVar3 | 0x20000000);
  }
  (**(code **)(iVar5 + 0xcc))(param_1,0x10c,bVar1);
  (**(code **)(iVar5 + 0xd4))(param_1,0x280,uVar6 | uVar7 << 8);
  bVar2 = (**(code **)(iVar5 + 200))(param_1,0x290);
  if ((bVar1 & 4) == 0) {
    pcVar4 = *(code **)(iVar5 + 0xcc);
    bVar2 = bVar2 & 0xfd;
  }
  else {
    pcVar4 = *(code **)(iVar5 + 0xcc);
    bVar2 = bVar2 | 2;
  }
  (*pcVar4)(param_1,0x290,bVar2);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_sdio_rx_agg_87xx");
  return 0;
}
