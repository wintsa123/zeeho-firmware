// 功能：实现 att_l2ca_dataread_ind：处理相关业务逻辑；调用 L2CA_DataReadRsp、att_conn_find、CsrPmemAlloc、CsrMblkGetLength、att_disconnect，操作全局量 LAB_00278c2c，根据条件分支处理，包含循环遍历。
// 名称：att_l2ca_dataread_ind
// 地址：0x278bec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_l2ca_dataread_ind(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte local_25;
  int local_24;

  local_25 = 0;
  local_24 = __stack_chk_guard;
  if (param_3 == 0) {
    uVar8 = 0;
    if (*(short *)(param_2 + 4) != 0) {
      L2CA_DataReadRsp(*(short *)(param_2 + 4),*(undefined2 *)(param_2 + 0x14));
      uVar8 = *(undefined2 *)(param_2 + 4);
    }
    param_3 = att_conn_find(param_1,uVar8);
    if (param_3 == 0) goto LAB_00278c2c;
    puVar10 = (undefined4 *)(param_3 + 0x1c);
    if ((*(int *)(param_3 + 0x14) != 0) ||
       (puVar3 = puVar10, (int)((uint)*(ushort *)(param_3 + 0x10) << 0x19) < 0)) {
      puVar3 = (undefined4 *)CsrPmemAlloc(0x10);
      puVar9 = puVar10;
      while ((undefined4 *)puVar9[3] != (undefined4 *)0x0) {
        puVar9 = (undefined4 *)puVar9[3];
      }
      puVar9[3] = puVar3;
      puVar3[3] = 0;
    }
    uVar4 = CsrMblkGetLength(*(undefined4 *)(param_2 + 0xc));
    uVar1 = *(ushort *)(param_3 + 8);
    *(short *)(puVar3 + 2) = (short)uVar4;
    if (uVar1 < uVar4) {
      att_disconnect(param_3);
      if ((*(int *)(param_3 + 0x14) != 0) || ((int)((uint)*(ushort *)(param_3 + 0x10) << 0x19) < 0))
      {
        while ((undefined4 *)puVar10[3] != puVar3) {
          puVar10 = (undefined4 *)puVar10[3];
        }
        puVar10[3] = 0;
        CsrPmemFree(puVar3);
      }
      goto LAB_00278c2c;
    }
    uVar6 = CsrPmemAlloc();
    uVar7 = *(undefined4 *)(param_2 + 0xc);
    *puVar3 = uVar6;
    CsrMblkCopyToMemory(uVar7,0,*(undefined2 *)(puVar3 + 2));
    iVar2 = *(int *)(param_3 + 0x14);
    puVar3[1] = *puVar3;
    if ((iVar2 != 0) || ((int)((uint)*(ushort *)(param_3 + 0x10) << 0x19) < 0)) goto LAB_00278c2c;
  }
  iVar2 = get_pkt(&local_25,param_3);
  if (iVar2 == 0) {
    if ((local_25 & 1) == 0) {
      att_send_error_rsp(param_3,local_25,local_25 & 1,6);
    }
  }
  else {
    if ((*(ushort *)(param_3 + 0x10) & 0x40) != 0) goto LAB_00278c2c;
    iVar5 = att_pend_check(param_3,local_25);
    if ((iVar5 != 0) && (iVar5 = (**(code **)(iVar2 + 4))(param_1,param_3,0), iVar5 == 0)) {
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(iVar2 + 4);
      goto LAB_00278c2c;
    }
  }
  CsrPmemFree(*(undefined4 *)(param_3 + 0x1c));
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined2 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
LAB_00278c2c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
