// 功能：实现 rtk_get_fw_patch_link_list：查询、读取或获取所需数据；调用 bw_debug、rtk_insert_fw_patch_fragment_to_linklist、free，使用字符串 "rtk_get_fw_patch_link_list: fw_ver 0x%08x, f…"，并访问全局量 LAB_00018a08，按多分支选择处理路径。
// 名称：rtk_get_fw_patch_link_list
// 地址：0x18950
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int rtk_get_fw_patch_link_list(int param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  void *__ptr;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  ushort uVar8;
  int iVar9;
  ushort uVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;
  int local_5c;
  int local_3c;
  void *local_2c [2];

  iVar9 = *(int *)(param_1 + 0x28);
  local_2c[0] = (void *)0x0;
  bVar1 = *(byte *)(param_1 + 0x42);
  bw_debug(stdout,
           "rtk_get_fw_patch_link_list: fw_ver 0x%08x,  fw_ver_sub 0x%08x, number_of_section %d",
           *(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x10));
  uVar3 = *(uint *)(iVar9 + 0x10);
  if (uVar3 == 0) {
    local_5c = 0;
  }
  else {
    uVar13 = 0;
    local_3c = 0;
    local_5c = 0;
    bVar4 = bVar1 - 1;
    piVar7 = (int *)(*(int *)(param_1 + 0x28) + 0x14);
    do {
      while( true ) {
        iVar5 = piVar7[1];
        piVar11 = (int *)((int)piVar7 + iVar5 + 8);
        if (iVar5 == 0) break;
        bw_debug(stdout,"rtk_get_fw_patch_link_list: opcode: %d,  length:%d, number_of_fragment: %d"
                 ,*piVar7,iVar5,(short)piVar7[2]);
        uVar10 = *(ushort *)(piVar7 + 2);
        if (uVar10 != 0) {
          pbVar6 = (byte *)(piVar7 + 3);
          uVar8 = 0;
          do {
            while (*piVar7 == 4) {
              pbVar6 = pbVar6 + 4;
LAB_00018a08:
              uVar8 = uVar8 + 1;
              if (uVar10 <= uVar8) goto LAB_00018a60;
            }
            bw_debug(stdout,"rtk_get_fw_patch_link_list: chip_id: %d,  priority:%d, length:  0x%x",
                     *pbVar6,pbVar6[1],*(undefined4 *)(pbVar6 + 4));
            pbVar12 = pbVar6;
            switch(*piVar7) {
            case 1:
              if (*pbVar6 == param_3) {
LAB_00018a92:
                iVar5 = *(int *)(pbVar6 + 4);
LAB_00018a9c:
                pbVar12 = pbVar6 + iVar5 + 8;
                iVar5 = rtk_insert_fw_patch_fragment_to_linklist(pbVar6,local_2c);
                if (iVar5 == 0) {
                  local_5c = local_5c + *(int *)(pbVar6 + 4);
                  bw_debug(stdout,"fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x",
                           pbVar6[8],pbVar6[9],pbVar6[10],pbVar6[0xb],pbVar6[0xc],pbVar6[0xd],
                           pbVar6[0xe],pbVar6[0xf]);
                  goto switchD_00018a32_default;
                }
                goto LAB_00018afa;
              }
              break;
            case 2:
              if ((*pbVar6 == param_3) && (0xfd < bVar4)) goto LAB_00018a92;
              break;
            case 3:
              if ((*pbVar6 == param_3) && (pbVar6[2] == bVar1)) {
                iVar5 = *(int *)(pbVar6 + 4);
                local_3c = local_3c + 1;
                goto LAB_00018a9c;
              }
              break;
            default:
switchD_00018a32_default:
              uVar10 = *(ushort *)(piVar7 + 2);
              pbVar6 = pbVar12;
              goto LAB_00018a08;
            }
            uVar8 = uVar8 + 1;
            uVar10 = *(ushort *)(piVar7 + 2);
            pbVar6 = pbVar6 + *(int *)(pbVar6 + 4) + 8;
          } while (uVar8 < uVar10);
        }
LAB_00018a60:
        uVar13 = uVar13 + 1;
        uVar3 = *(uint *)(iVar9 + 0x10);
        piVar7 = piVar11;
        if (uVar3 <= uVar13) goto LAB_00018a6c;
      }
      uVar13 = uVar13 + 1;
      piVar7 = piVar11;
    } while (uVar13 < uVar3);
LAB_00018a6c:
    bVar14 = bVar4 == 0xfd;
    if (bVar4 < 0xfe) {
      bVar14 = local_3c == 0;
    }
    if ((bVar14) && (uVar3 != 0)) {
      uVar13 = 0;
      piVar7 = (int *)(*(int *)(param_1 + 0x28) + 0x14);
      do {
        iVar5 = piVar7[1];
        if (iVar5 != 0) {
          bw_debug(stdout,
                   "rtk_get_fw_patch_link_list 2: opcode: %d,  length:%d, number_of_fragment: %d",
                   *piVar7,iVar5,(short)piVar7[2]);
          if ((*piVar7 == 2) && ((short)piVar7[2] != 0)) {
            pbVar6 = (byte *)(piVar7 + 3);
            uVar10 = 0;
            do {
              uVar10 = uVar10 + 1;
              bw_debug(stdout,"rtk_get_fw_patch_link_list: chip_id: %d, priority:%d, length:  0x%x",
                       *pbVar6,pbVar6[1],*(undefined4 *)(pbVar6 + 4));
              if (*pbVar6 == param_3) {
                iVar2 = rtk_insert_fw_patch_fragment_to_linklist(pbVar6,local_2c);
                if (iVar2 != 0) {
LAB_00018afa:
                  while (__ptr = local_2c[0], local_2c[0] != (void *)0x0) {
                    local_2c[0] = *(void **)((int)local_2c[0] + 4);
                    free(__ptr);
                  }
                  return -1;
                }
                local_5c = local_5c + *(int *)(pbVar6 + 4);
                bw_debug(stdout,"fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x",pbVar6[8],
                         pbVar6[9],pbVar6[10],pbVar6[0xb],pbVar6[0xc],pbVar6[0xd],pbVar6[0xe],
                         pbVar6[0xf]);
              }
              pbVar6 = pbVar6 + *(int *)(pbVar6 + 4) + 8;
            } while (uVar10 < *(ushort *)(piVar7 + 2));
          }
          uVar3 = *(uint *)(iVar9 + 0x10);
        }
        uVar13 = uVar13 + 1;
        piVar7 = (int *)((int)piVar7 + iVar5 + 8);
      } while (uVar13 < uVar3);
    }
  }
  *param_2 = local_2c[0];
  return local_5c;
}
