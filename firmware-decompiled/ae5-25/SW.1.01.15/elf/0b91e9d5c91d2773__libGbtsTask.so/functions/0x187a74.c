// 功能：实现 CsrBtScLeSecurityReqHandler：处理相关业务逻辑；调用 tbdaddr_copy_to_bd_addr、CsrBtCmSmLeSecurityReq_struct、CsrBtCmPutMessageDownstream、CsrBtScDbRead、CsrPmemAlloc，操作全局量 LAB_00187a92、LAB_00187b18，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScLeSecurityReqHandler
// 地址：0x187a74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeSecurityReqHandler(short *param_1)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  bool bVar8;
  undefined1 auStack_e0 [102];
  char local_7a;
  ushort local_78;
  ushort local_38;
  short local_2e;
  int local_24;

  bVar8 = (char)param_1[2] != '\x01';
  local_24 = __stack_chk_guard;
  if (bVar8) goto LAB_00187a92;
  iVar6 = *(int *)(param_1 + 0x10);
  psVar7 = param_1 + 0x24;
  tbdaddr_copy_to_bd_addr(psVar7,(undefined4 *)(iVar6 + 8));
  sVar5 = -1;
  if (*param_1 == -1) {
    sVar5 = param_1[1];
  }
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(iVar6 + 8);
  sVar1 = *(short *)(iVar6 + 2);
  if (*param_1 == -1) {
    *param_1 = sVar5;
  }
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x113) = 1;
  *(undefined1 *)(param_1 + 0x88) = 1;
  *(undefined1 *)(param_1 + 0xa6) = 1;
  param_1[0xb6] = sVar1;
  sVar5 = *(short *)(iVar6 + 0x14);
  *(undefined1 *)((int)param_1 + 0x143) = 1;
  *(undefined1 *)((int)param_1 + 0x141) = 1;
  *(undefined1 *)(param_1 + 2) = 2;
  uVar4 = *(ushort *)(iVar6 + 4);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0xa7] = sVar5;
  if (uVar4 != 0x1000) {
    if (uVar4 == 0xffff) {
      uVar4 = param_1[0xa4];
      *(ushort *)(iVar6 + 4) = uVar4;
    }
    else {
      param_1[0xa4] = uVar4;
    }
LAB_00187b18:
    if (param_1[0xa3] == 0) {
      uVar4 = uVar4 & 0xfffe;
      *(ushort *)(iVar6 + 4) = uVar4;
    }
    else {
      uVar4 = uVar4 | 1;
      *(ushort *)(iVar6 + 4) = uVar4;
    }
    CsrBtCmSmLeSecurityReq_struct
              (*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10)
               ,*(undefined2 *)(iVar6 + 0x14),0,uVar4);
    CsrBtCmPutMessageDownstream();
    goto LAB_00187a92;
  }
  uVar4 = *(ushort *)(iVar6 + 0x14);
  iVar2 = CsrBtScDbRead(psVar7,auStack_e0);
  if ((iVar2 == 0) || (local_7a != (char)param_1[0x28])) {
LAB_00187b5e:
    param_1[0xa4] = 0;
  }
  else {
    if (((uVar4 & 0x1f) >> 2) - 4 < 4) {
      if (-1 < (int)((uint)local_78 << 0x1c)) goto LAB_00187b5e;
      iVar2 = (uint)local_38 << 0x11;
    }
    else {
      iVar2 = (uint)local_78 << 0x1f;
    }
    if (-1 < iVar2) goto LAB_00187b5e;
    param_1[0xa4] = local_2e;
    if (local_2e != 0) {
      uVar4 = *(ushort *)(iVar6 + 4);
      goto LAB_00187b18;
    }
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar3[2] = 0x21;
  *puVar3 = 0x801b;
  puVar3[1] = 0;
  tbdaddr_copy_from_bd_addr(puVar3 + 4,(char)param_1[0x28],psVar7);
  *(undefined1 *)(puVar3 + 10) = 0;
  CsrSchedMessagePut(*(undefined2 *)(iVar6 + 2),0x102,puVar3);
  CsrBtScResetInstData(param_1);
LAB_00187a92:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(!bVar8);
  }
  return;
}
