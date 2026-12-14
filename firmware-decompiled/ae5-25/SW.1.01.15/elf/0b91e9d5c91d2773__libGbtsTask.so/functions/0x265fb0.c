// 功能：实现 dm_sm_handle_io_capability_request_rsp：解析输入并执行相应处理流程；调用 sm_find_by_tbdaddr、CsrPmemFree、sm_pairing_complete、memcpy_pack128、sm_acl_from_pairing，操作全局量 LAB_0026aaf4、DAT_0047f390，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_io_capability_request_rsp
// 地址：0x265fb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_io_capability_request_rsp(int param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 uStack_34;
  byte bStack_33;
  byte bStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  byte bStack_2f;
  byte bStack_2e;
  undefined1 auStack_2c [7];
  byte bStack_25;
  byte bStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(int *)(param_1 + 0x10) == 1) {
    *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) & 7;
    local_1c = __stack_chk_guard;
    iVar4 = sm_find_by_tbdaddr(param_1 + 4);
    if ((iVar4 != 0) && (*(short *)(iVar4 + 4) != 0)) {
      *(byte *)(iVar4 + 0xd) = *(byte *)(param_1 + 0x14) & 0x80;
      bStack_32 = *(byte *)(param_1 + 0x15);
      uVar6 = (uint)bStack_32;
      bStack_33 = *(byte *)(param_1 + 0x14) & 0x7f;
      if (uVar6 != 0) {
        if ((*(int *)(param_1 + 0x18) == 0) ||
           ((((int)(uVar6 << 0x1e) < 0 && (*(int *)(param_1 + 0x1c) == 0)) || ((uVar6 & 3) == 3))))
        {
          CsrPmemFree(*(int *)(param_1 + 0x18));
          CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
          sm_pairing_complete(iVar4,10,1);
          goto LAB_0026aaf4;
        }
        bStack_32 = 1;
        memcpy_pack128(iVar4 + 0x2e);
        memcpy_pack128(iVar4 + 0x1e,*(undefined4 *)(param_1 + 0x18));
      }
      uStack_31 = *(undefined1 *)(param_1 + 0x16);
      uStack_30 = smcb[0x30];
      iVar5 = sm_acl_from_pairing(iVar4);
      if ((int)((uint)*(ushort *)(iVar5 + 0x1a) << 0x1f) < 0) {
        memcpy_unpack128(auStack_2c,iVar4 + 0x3e);
        bStack_2e = bStack_24 & 7 & (byte)((ushort)*(undefined2 *)(param_1 + 0x20) >> 8);
        bStack_2f = (byte)*(undefined2 *)(param_1 + 0x20) & bStack_25 & 7;
      }
      else {
        bStack_2f = (byte)*(undefined2 *)(param_1 + 0x20) & 7;
        bStack_2e = (byte)((ushort)*(undefined2 *)(param_1 + 0x20) >> 8) & 7;
      }
      sm_pdu_from_air(iVar4,0xc,&uStack_34);
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
LAB_0026aaf4:
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar4 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 4);
  if ((iVar4 != 0) && (puVar7 = *(undefined1 **)(iVar4 + 0x54), puVar7 != (undefined1 *)0x0)) {
    bVar1 = *(byte *)(param_1 + 0x16);
    *puVar7 = *(undefined1 *)(param_1 + 0x14);
    if ((*(char *)(iVar4 + 0x4a) == '\t') || ((int)((uint)(byte)puVar7[3] << 0x1e) < 0)) {
      if ((DAT_0047f390 & 0x1200) == 0) {
        iVar5 = dm_sm_mitm_services(0x1200);
        if (iVar5 == 0) {
          bVar3 = 2;
        }
        else {
          bVar3 = 3;
        }
      }
      else {
        bVar3 = 3;
      }
      puVar7[2] = bVar1 & 1 | bVar3;
LAB_00266056:
      cVar2 = *(char *)(param_1 + 0x15);
    }
    else {
      if ((int)((uint)bVar1 << 0x1d) < 0) {
        uVar6 = ((byte)puVar7[3] & 7) >> 2;
        if (*(char *)(iVar4 + 0x4a) == '\x06') {
          uVar6 = 1;
        }
        if (uVar6 != 0) {
          if ((DAT_0047f390 & 0x1200) == 0) {
            iVar5 = dm_sm_mitm_services(0x1200);
            if (iVar5 == 0) {
              bVar3 = 0;
            }
            else {
              bVar3 = 3;
            }
          }
          else {
            bVar3 = 3;
          }
          puVar7[2] = (bVar1 | bVar3) & 0xfd;
          goto LAB_00266056;
        }
      }
      bVar3 = auth_key_required(iVar4 + 8);
      puVar7[2] = bVar3 | bVar1 & 0xfd;
      cVar2 = *(char *)(param_1 + 0x15);
    }
    iVar5 = __stack_chk_guard;
    if (cVar2 == '\x01') {
      *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(param_1 + 0x1c);
      if (local_1c == iVar5) {
        FUN_00264d8c(iVar4 + 8,puVar7);
        return;
      }
      goto LAB_002660d2;
    }
    FUN_00264d8c(iVar4 + 8,puVar7);
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  if (local_1c == __stack_chk_guard) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
    return;
  }
LAB_002660d2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
