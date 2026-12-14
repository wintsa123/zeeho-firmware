// 功能：实现 rtw_halmac_get_tx_dma_ch_map：查询、读取或获取所需数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac。
// 名称：rtw_halmac_get_tx_dma_ch_map
// 地址：0xb7a5a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_tx_dma_ch_map(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 local_40 [4];
  undefined1 local_3c;
  undefined1 local_38;
  undefined1 local_34;
  undefined1 local_30;
  undefined1 local_2c;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1ac))
                    (*(int *)(param_1 + 0xcdc),0x1f,local_40);
  if (iVar1 == 0) {
    if (param_3 == 0) {
      uVar3 = 0;
    }
    else {
      puVar2 = (undefined1 *)(param_2 + -1);
      bVar5 = 0;
      do {
        switch(bVar5) {
        case 0:
        case 3:
          uVar4 = local_38;
          break;
        case 1:
        case 2:
          uVar4 = local_34;
          break;
        case 4:
        case 5:
          uVar4 = local_3c;
          break;
        case 6:
        case 7:
          uVar4 = local_40[0];
          break;
        default:
          uVar4 = 0x7f;
          break;
        case 0x10:
          uVar4 = 0x13;
          break;
        case 0x11:
          uVar4 = local_2c;
          break;
        case 0x12:
          uVar4 = local_30;
          break;
        case 0x13:
          uVar4 = 0x14;
        }
        puVar2 = puVar2 + 1;
        *puVar2 = uVar4;
        bVar5 = bVar5 + 1;
      } while (bVar5 < param_3);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
