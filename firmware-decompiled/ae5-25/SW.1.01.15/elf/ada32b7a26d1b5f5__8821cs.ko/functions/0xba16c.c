// 功能：实现 rtw_halmac_query_tx_page_num：查询、读取或获取所需数据；调用 _rtw_memset，操作全局量 LAB_000ba220，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_halmac_query_tx_page_num
// 地址：0xba16c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_query_tx_page_num(int param_1)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_6c [8];
  short local_64;
  short local_62;
  short local_60;
  short local_5e;
  short local_5c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar5 = *(int *)(param_1 + 0xcdc);
  iVar6 = *(int *)(iVar5 + 0x128);
  _rtw_memset(&local_40,0,0x18);
  _rtw_memset(auStack_6c,0,0x2c);
  iVar1 = (**(code **)(iVar6 + 0x1ac))(iVar5,0,&local_40);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar6 + 0x1ac))(iVar5,0xf,auStack_6c);
    if (iVar1 == 0) {
      uVar4 = 0;
      psVar2 = (short *)(param_1 + 0xce8);
      do {
        *psVar2 = 0;
        switch(uVar4 & 0xff) {
        case 0:
          uVar3 = local_40;
          break;
        case 1:
          uVar3 = local_3c;
          break;
        case 2:
          uVar3 = local_38;
          break;
        case 3:
          uVar3 = local_34;
          break;
        case 4:
        case 6:
          *psVar2 = -1;
          goto LAB_000ba220;
        case 5:
          uVar3 = local_30;
          break;
        case 7:
          uVar3 = local_2c;
          break;
        default:
          goto switchD_000ba234_default;
        }
        switch(uVar3) {
        case 0:
          *psVar2 = local_5e;
          break;
        case 1:
          *psVar2 = local_62;
          break;
        case 2:
          *psVar2 = local_60;
          break;
        case 3:
          *psVar2 = local_64;
        }
switchD_000ba234_default:
        *psVar2 = *psVar2 + local_5c;
LAB_000ba220:
        uVar4 = uVar4 + 1;
        psVar2 = psVar2 + 1;
      } while (uVar4 != 8);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
