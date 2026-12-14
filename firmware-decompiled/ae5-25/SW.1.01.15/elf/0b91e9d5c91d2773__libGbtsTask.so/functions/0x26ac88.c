// 功能：实现 sm_send_pairing_complete：设置、写入或发送数据；调用 CsrPmemAlloc、sm_acl_from_pairing、tbdaddr_copy、DM_SendMessageAMphandle、CsrPmemFree，操作全局量 LAB_0026ad5e、LAB_000e2b68，根据条件分支处理，读写参数对象字段。
// 名称：sm_send_pairing_complete
// 地址：0x26ac88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_pairing_complete(uint *param_1,uint param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  uint uVar9;

  iVar3 = __stack_chk_guard;
  if (*param_1 != 0) {
    *param_1 = 0;
    puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar7 = 0x3cd;
    iVar4 = sm_acl_from_pairing(param_1);
    tbdaddr_copy(puVar7 + 2,iVar4 + 8);
    if ((param_3 != 1) || (uVar5 = param_2 - 0x40 & 0xff, param_2 == 0)) {
      uVar5 = param_2;
    }
    *(char *)(puVar7 + 10) = (char)uVar5;
    puVar7[0xb] = 2;
    *(undefined4 *)(puVar7 + 8) = 1;
    DM_SendMessageAMphandle(puVar7);
    uVar5 = param_1[0x15];
    goto joined_r0x0026ad5c;
  }
  if (param_1[0x15] == 0) {
LAB_0026ad5e:
    iVar4 = sm_acl_from_pairing(param_1);
    if (iVar3 == __stack_chk_guard) {
      uVar8 = 0;
      goto LAB_000e2b68;
    }
    goto LAB_0026ad92;
  }
  iVar4 = sm_acl_from_pairing();
  uVar1 = *(ushort *)(iVar4 + 0x1a);
  uVar5 = param_1[0x15];
  if ((uVar1 & 1) == 0) {
    if (*(short *)(uVar5 + 2) == -1) {
      puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar7 = 0x3da;
      iVar4 = sm_acl_from_pairing(param_1);
      tbdaddr_copy(puVar7 + 2,iVar4 + 8);
      uVar5 = param_1[0x15];
      puVar7[8] = uVar1 & 1;
      uVar2 = *(undefined2 *)(uVar5 + 0x14);
      *(char *)(puVar7 + 0xb) = (char)param_2;
      uVar5 = param_1[0x15];
      puVar7[10] = uVar2;
      puVar7[9] = *(undefined2 *)(uVar5 + 0x12);
      DM_SendMessageAMphandle(puVar7);
      uVar5 = param_1[0x15];
      goto joined_r0x0026ad5c;
    }
  }
  else {
joined_r0x0026ad5c:
    if (uVar5 == 0) goto LAB_0026ad5e;
  }
  if (param_2 == 0) {
LAB_0026acca:
    if (2 < *param_1) {
LAB_0026acd0:
      *(ushort *)(uVar5 + 0x14) = *(ushort *)(uVar5 + 0x14) | 4;
    }
    if (param_3 == 1) {
      if (*(short *)(uVar5 + 2) != -1) {
        if (param_2 == 0) {
          *(undefined1 *)(uVar5 + 0x16) = 0;
        }
        else {
          *(char *)(uVar5 + 0x16) = (char)param_2 + -0x40;
        }
        goto LAB_0026acea;
      }
    }
    else {
LAB_0026acdc:
      if (*(short *)(uVar5 + 2) != -1) goto LAB_0026ace8;
    }
LAB_0026adea:
    CsrPmemFree();
  }
  else {
    iVar4 = sm_acl_from_pairing(param_1);
    if (-1 < (int)((uint)*(ushort *)(iVar4 + 0x48) << 0x1a)) {
      uVar5 = param_1[0x15];
      goto LAB_0026acca;
    }
    iVar4 = sm_acl_from_pairing(param_1);
    uVar9 = *param_1;
    *(ushort *)(iVar4 + 0x48) = *(ushort *)(iVar4 + 0x48) & 0xffdf;
    if (uVar9 != 0) {
      uVar5 = param_1[0x15];
      if (2 < uVar9) {
        param_3 = 0;
        param_2 = 0xa1;
        goto LAB_0026acd0;
      }
      param_2 = 0xa1;
      goto LAB_0026acdc;
    }
    uVar5 = param_1[0x15];
    param_2 = 0xa1;
    if (*(short *)(uVar5 + 2) == -1) goto LAB_0026adea;
LAB_0026ace8:
    *(char *)(uVar5 + 0x16) = (char)param_2;
LAB_0026acea:
    DM_SendMessage(param_1[0x15]);
  }
  param_1[0x15] = 0;
  if (param_2 == 0) {
    iVar6 = sm_acl_from_pairing(param_1);
    iVar4 = __stack_chk_guard;
    if (iVar3 == __stack_chk_guard) {
      iVar3 = dm_acl_find_by_tbdaddr_acl_type(iVar6 + 8,1);
      if (iVar3 == 0) {
        if (iVar4 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar4 == __stack_chk_guard) {
        dm_acl_close(iVar3,0,0x13,0);
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    iVar4 = sm_acl_from_pairing(param_1);
    if (iVar3 == __stack_chk_guard) {
      uVar8 = 1;
LAB_000e2b68:
      sm_unlock_acl(iVar4 + 8,1,uVar8);
      return;
    }
  }
LAB_0026ad92:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
