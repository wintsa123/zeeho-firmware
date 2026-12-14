// 功能：处理 SDP ServiceSearchRequest：筛选匹配服务搜索模式的记录，生成含句柄数量、句柄列表和续读计数的事务响应。
// 名称：sdp_handle_service_search_request
// 地址：0x61efc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint sdp_handle_service_search_request(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *local_38;

  uVar1 = big_endian_read_16(param_1,1);
  iVar10 = param_1 + 5;
  sVar2 = big_endian_read_16(param_1,3);
  uVar3 = de_get_len_safe(iVar10,sVar2);
  if ((uVar3 != 0) && (uVar6 = sVar2 - uVar3, 1 < uVar6)) {
    uVar4 = big_endian_read_16(param_1,uVar3 + 5);
    if (uVar6 != 2) {
      iVar11 = uVar3 + 7;
      uVar3 = (ushort)*(byte *)(param_1 + iVar11);
      if (uVar3 < (ushort)(uVar6 - 2)) {
        uVar8 = param_2 - 0xcU;
        if ((int)(param_2 - 0xcU) < 0) {
          uVar8 = param_2 - 9;
        }
        if (uVar3 == 2) {
          uVar3 = big_endian_read_16(param_1 + iVar11,1);
        }
        else {
          uVar3 = 0;
        }
        if (DAT_0015a344 == (uint *)0x0) {
          local_38 = DAT_0015a344;
          uVar12 = 5;
          uVar8 = 10;
          uVar5 = 9;
          uVar4 = 0;
        }
        else {
          puVar9 = (uint *)0x0;
          puVar7 = DAT_0015a344;
          do {
            iVar11 = sdp_record_matches_service_search_pattern(puVar7[2],iVar10);
            if (iVar11 != 0) {
              puVar9 = (uint *)((int)puVar9 + 1U & 0xffff);
            }
            puVar7 = (uint *)*puVar7;
          } while (puVar7 != (uint *)0x0);
          local_38 = (uint *)(uVar4 & 0xffff);
          if (puVar9 <= (uint *)(uVar4 & 0xffff)) {
            local_38 = puVar9;
          }
          uVar4 = 0;
          if (DAT_0015a344 == (uint *)0x0) {
            uVar12 = 5;
            uVar8 = 10;
            uVar5 = 9;
          }
          else {
            uVar6 = 0;
            puVar7 = (uint *)0x0;
            puVar9 = DAT_0015a344;
            uVar12 = 9;
            do {
              iVar11 = sdp_record_matches_service_search_pattern(puVar9[2],iVar10);
              uVar5 = uVar12;
              if ((iVar11 != 0) && (puVar7 = (uint *)((int)puVar7 + 1U & 0xffff), uVar3 <= uVar6)) {
                big_endian_store_32(&DAT_0015a34c,uVar12,puVar9[1]);
                uVar4 = uVar4 + 1 & 0xffff;
                uVar5 = uVar12 + 4 & 0xffff;
                if (local_38 <= puVar7) {
                  uVar8 = uVar12 + 5 & 0xffff;
                  goto LAB_00062022;
                }
                if ((uVar8 & 0x3ffff) >> 2 <= uVar4) {
                  (&DAT_0015a34c)[uVar5] = 2;
                  big_endian_store_16(&DAT_0015a34c,uVar12 + 5 & 0xffff,uVar6 + 1);
                  uVar8 = uVar12 + 7 & 0xffff;
                  uVar12 = uVar12 + 2 & 0xffff;
                  goto LAB_0006202c;
                }
              }
              puVar9 = (uint *)*puVar9;
              uVar6 = uVar6 + 1;
              uVar12 = uVar5;
            } while (puVar9 != (uint *)0x0);
            uVar8 = uVar5 + 1 & 0xffff;
            uVar12 = uVar5 - 4 & 0xffff;
          }
        }
LAB_00062022:
        (&DAT_0015a34c)[uVar5] = 0;
LAB_0006202c:
        DAT_0015a34c = 3;
        big_endian_store_16(&DAT_0015a34c,1,uVar1);
        big_endian_store_16(&DAT_0015a34c,3,uVar12);
        big_endian_store_16(&DAT_0015a34c,5,local_38);
        big_endian_store_16(&DAT_0015a34c,7,uVar4);
        return uVar8;
      }
    }
  }
  return 0;
}
