// 功能：实现 sm_l2cap_handler：处理相关业务逻辑；调用 sm_datawrite_cfm、CsrMblkGetLength、CsrMblkMap、CsrPmemAlloc、CsrBtMemCpyPack，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_0026a558，按多分支选择处理路径。
// 名称：sm_l2cap_handler
// 地址：0x26a4f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_handler(undefined2 *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined1 auStack_3c [12];
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  switch(*param_1) {
  case 0x54b:
    sm_datawrite_cfm(param_1[2],param_1[5],*(undefined4 *)(param_1 + 8));
    break;
  case 0x54c:
    uVar2 = param_1[2];
    uVar5 = *(undefined4 *)(param_1 + 6);
    if (((*(int *)(param_1 + 8) == 0) && (uVar7 = CsrMblkGetLength(uVar5), uVar7 != 0)) &&
       (pbVar8 = (byte *)CsrMblkMap(uVar5,0,uVar7), pbVar8 != (byte *)0x0)) {
      uVar11 = (uint)*pbVar8;
      if ((uVar11 - 1 < 0xb) && (uVar9 = (uint)(byte)sm_pdu_length[uVar11], uVar9 == uVar7)) {
        if (uVar9 == 0x11 || uVar9 == 0xb) {
          uVar7 = (int)(uVar9 - 1) >> 1;
          uVar4 = CsrPmemAlloc(uVar7 << 1);
          CsrBtMemCpyPack(uVar4,pbVar8 + 1,uVar7 & 0xffff);
        }
        else {
          uVar4 = CsrMemDup();
        }
        iVar6 = sm_find_by_cid(uVar2);
        if (iVar6 == 0) {
          if ((uVar11 == 0xb) || (uVar11 == 1)) {
            iVar6 = L2CA_GetTpBdAddrFromCid(uVar2,auStack_3c);
            if ((iVar6 != 0) && (iVar6 = sm_add(auStack_3c,uVar2,local_30), iVar6 != 0)) {
              sm_fixed_cid_mapped(iVar6,0);
              goto LAB_0026a558;
            }
          }
          CsrPmemFree(uVar4);
          CsrMblkUnmap(uVar5,pbVar8);
          L2CA_UnmapFixedCidReq(uVar2);
        }
        else {
LAB_0026a558:
          if (uVar11 == 1) {
            timer_start(iVar6 + 0x58,30000000,sm_pairing_timeout,1,iVar6);
          }
          sm_pdu_from_air(iVar6,uVar11,uVar4);
          CsrPmemFree(uVar4);
          CsrMblkUnmap(uVar5,pbVar8);
        }
        break;
      }
      CsrMblkUnmap(uVar5,pbVar8);
    }
    sm_l2cap_pairing_failed(uVar2,10);
    break;
  case 0x54e:
    bVar12 = (ushort)(param_1[2] - 6) == 1;
    if ((ushort)(param_1[2] - 6) < 2) {
      bVar12 = *(int *)(param_1 + 4) == 0;
    }
    if (bVar12) break;
    goto LAB_0026a5dc;
  case 0x550:
    uVar1 = param_1[10];
    uVar2 = param_1[2];
    uVar3 = param_1[0xc];
    iVar10 = *(int *)(param_1 + 0xe);
    uVar5 = dm_acl_find_physical_transport_by_flags(param_1[0x10]);
    iVar6 = sm_find_by_tbdaddr_and_trans(param_1 + 4,uVar5);
    if (iVar6 == 0) {
LAB_0026a626:
      L2CA_UnmapFixedCidReq(uVar2);
    }
    else {
      iVar6 = sm_add(param_1 + 4,uVar2,uVar5);
      if (iVar10 == 0 && iVar6 != 0) {
        sm_fixed_cid_mapped(iVar6,uVar3);
      }
      else {
        if (iVar6 == 0) goto LAB_0026a626;
        if (iVar10 != 0x817) {
          sm_fixed_cid_unmapped();
        }
      }
    }
    if (1 < uVar1 - 6) {
LAB_0026a5dc:
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,0x10,"BLUESTACK_PANIC");
    }
    break;
  case 0x559:
    sm_find_by_cid(param_1[2]);
    sm_fixed_cid_unmapped();
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
