// 功能：实现 rtw_rx_ampdu_apply：处理相关业务逻辑；调用 rtw_rx_ampdu_is_accept、rtw_rx_ampdu_size、rtw_end_of_queue_search、rtw_stainfo_offset、__local_bh_enable_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_rx_ampdu_apply
// 地址：0x35204
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

short rtw_rx_ampdu_apply(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar9;
  undefined1 *puVar8;
  uint uVar10;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [36];

  uVar3 = rtw_rx_ampdu_is_accept();
  uVar10 = (uint)*(byte *)(param_1 + 0x4816);
  if (uVar10 == 0xff) {
    uVar10 = rtw_rx_ampdu_size(param_1);
  }
  if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
    if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
      sVar1 = 0;
    }
    else {
      *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
      piVar6 = *(int **)(param_1 + 0x1490);
      uVar7 = 0;
      while (iVar4 = rtw_end_of_queue_search(param_1 + 0x1490,piVar6), iVar4 == 0) {
        iVar4 = (int)(piVar6 + -0x2ed);
        piVar6 = (int *)*piVar6;
        uVar5 = rtw_stainfo_offset(param_1 + 0x1360,iVar4);
        if (uVar5 < 0x20) {
          auStack_48[uVar7] = (char)uVar5;
          uVar7 = uVar7 + 1 & 0xff;
        }
      }
      __local_bh_enable_ip(0x352d4,0x200);
      if (uVar7 == 0) {
        sVar1 = 0;
      }
      else {
        sVar1 = 0;
        puVar9 = auStack_48;
        local_50 = uVar10;
        local_4c = uVar10;
        do {
          puVar8 = puVar9 + 1;
          iVar4 = rtw_get_stainfo_by_offset(param_1 + 0x1360,*puVar9);
          if (iVar4 != 0) {
            if (*(char *)(param_1 + 0x4816) == -1) {
              uVar10 = rx_ampdu_size_sta_limit(param_1,iVar4);
              if (uVar10 < local_4c) {
                uVar10 = rx_ampdu_size_sta_limit(param_1,iVar4);
              }
              else {
                uVar10 = local_50;
              }
            }
            else {
              uVar10 = local_50;
            }
            sVar2 = rx_ampdu_apply_sta(param_1,iVar4,uVar3,uVar10);
            sVar1 = sVar1 + sVar2;
          }
          puVar9 = puVar8;
        } while (puVar8 != auStack_48 + uVar7);
      }
    }
  }
  else {
    iVar4 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0x109);
    if (iVar4 == 0) {
      sVar1 = 0;
    }
    else {
      if ((*(char *)(param_1 + 0x4816) == -1) &&
         (uVar7 = rx_ampdu_size_sta_limit(param_1,iVar4), uVar7 < uVar10)) {
        uVar10 = rx_ampdu_size_sta_limit(param_1,iVar4);
      }
      sVar1 = rx_ampdu_apply_sta(param_1,iVar4,uVar3,uVar10);
    }
  }
  return sVar1;
}
