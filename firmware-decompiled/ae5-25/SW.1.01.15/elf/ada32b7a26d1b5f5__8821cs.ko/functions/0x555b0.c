// 功能：实现 rtw_get_shared_macid_tx_rate_bmp_by_bw：查询、读取或获取所需数据；调用 rtw_macid_is_used、rtw_macid_is_iface_shared，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_shared_macid_tx_rate_bmp_by_bw
// 地址：0x555b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_get_shared_macid_tx_rate_bmp_by_bw
               (int param_1,uint param_2,undefined2 *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar5;
  uint uVar6;
  uint local_3c;
  uint local_38;

  if (*(char *)(param_1 + 0x140) == '\0') {
    local_38 = 0;
    local_3c = 0;
    uVar5 = 0;
  }
  else {
    puVar4 = (uint *)(param_1 + 0x1bc);
    local_38 = 0;
    local_3c = 0;
    uVar6 = 0;
    iVar2 = param_1;
    do {
      uVar3 = iVar2 - param_1 & 0xff;
      iVar1 = rtw_macid_is_used(param_1 + 0x140,uVar3);
      if ((iVar1 != 0) && (iVar1 = rtw_macid_is_iface_shared(param_1 + 0x140,uVar3), iVar1 != 0)) {
        if (param_2 == 0) {
          uVar6 = uVar6 | *puVar4 & 0xfff;
        }
        if (*(byte *)(iVar2 + 0x179) == param_2) {
          if (*(char *)(iVar2 + 0x199) == '\0') {
            local_3c = local_3c | puVar4[0x20] << 0x14 | *puVar4 >> 0xc;
          }
          else {
            local_38 = local_38 | puVar4[0x20] << 0x14 | *puVar4 >> 0xc;
          }
        }
      }
      uVar5 = (undefined2)uVar6;
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 - param_1 < (int)(uint)*(byte *)(param_1 + 0x140));
  }
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = uVar5;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_3c;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = local_38;
    param_5[1] = 0;
  }
  return;
}
