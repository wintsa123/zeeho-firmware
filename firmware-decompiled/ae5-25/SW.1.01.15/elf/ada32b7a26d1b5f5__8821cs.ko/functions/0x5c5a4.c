// 功能：实现 rtw_p2p_get_peer_ch_list：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_p2p_get_peer_ch_list
// 地址：0x5c5a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_p2p_get_peer_ch_list(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;

  puVar5 = (undefined1 *)(param_2 + 3);
  uVar2 = param_3 - 3U & 0xff;
  if (uVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    uVar4 = 0;
    do {
      uVar7 = (uint)(byte)puVar5[1];
      uVar6 = uVar4;
      if (uVar7 != 0) {
        uVar6 = uVar7 + uVar4 & 0xff;
        puVar3 = puVar5 + 1;
        do {
          puVar3 = puVar3 + 1;
          *(undefined1 *)(param_4 + uVar4) = *puVar3;
          uVar4 = uVar4 + 1 & 0xff;
        } while (uVar6 != uVar4);
      }
      puVar5 = puVar5 + 1 + uVar7 + 1;
      uVar1 = uVar7 + uVar1 & 0xff;
      uVar2 = ((uVar2 - 1 & 0xff) - uVar7) - 1 & 0xff;
      uVar4 = uVar6;
    } while (uVar2 != 0);
  }
  return uVar1;
}
