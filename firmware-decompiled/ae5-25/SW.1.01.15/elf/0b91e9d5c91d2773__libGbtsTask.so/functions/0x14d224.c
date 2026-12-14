// 功能：实现 CsrBtHiddCmDataIndConnectedHandler：处理相关业务逻辑；调用 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream、CsrBtHiddDataIndSend、CsrBtCml2caDisconnectReq_struct、CsrBtHiddControlIndSend，操作全局量 LAB_0014d416、LAB_0014d2f6，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddCmDataIndConnectedHandler
// 地址：0x14d224
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmDataIndConnectedHandler(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *__src;
  int iVar7;
  byte bVar8;
  int *piVar9;
  short sVar10;

  iVar3 = __stack_chk_guard;
  iVar7 = *param_1;
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(iVar7 + 4));
  CsrBtCmPutMessageDownstream();
  iVar4 = *(int *)(iVar7 + 4);
  iVar6 = param_1[0x12];
  if (iVar4 == iVar6) {
    piVar9 = param_1 + 0xc;
  }
  else {
    piVar9 = param_1 + 0x13;
  }
  if (iVar4 != iVar6) {
    iVar4 = param_1[0x19];
  }
  if (piVar9[1] == 0) {
    if (iVar4 != 0) {
      uVar2 = *(ushort *)(iVar7 + 8);
      if (uVar2 < *(ushort *)((int)piVar9 + 0x16)) {
        if (iVar6 != iVar4) {
          if (param_1[0x19] == iVar4) {
            if (iVar3 == __stack_chk_guard) {
              CsrBtHiddDataIndSend(param_1,**(byte **)(iVar7 + 0xc) & 0xf);
              return;
            }
            goto LAB_0014d416;
          }
          goto LAB_0014d2f6;
        }
        bVar1 = **(byte **)(iVar7 + 0xc);
        if ((bVar1 & 0x15) == 0x15) {
          *(undefined1 *)(param_1 + 0x1e) = 1;
          CsrBtCml2caDisconnectReq_struct(param_1[0x19],0);
          CsrBtCmPutMessageDownstream();
          if (iVar3 != __stack_chk_guard) goto LAB_0014d416;
          goto LAB_000dd3c0;
        }
        if ((bVar1 & 0x50) != 0x50) {
          bVar8 = bVar1 & 0x40;
          if ((bVar1 & 0x40) == 0) {
            if ((bVar1 & 0x90) != 0x90) goto LAB_0014d3ea;
          }
          else if (uVar2 == 1) {
            bVar8 = 0;
LAB_0014d3ea:
            CsrBtHiddControlIndSend(param_1,bVar1 & 0xf0,bVar1 & 0xf,bVar8,bVar8);
            goto LAB_0014d2f6;
          }
        }
        CsrBtHiddControlIndSend(param_1,bVar1 & 0xf0,bVar1 & 0xf,uVar2,*(byte **)(iVar7 + 0xc));
        goto LAB_0014d346;
      }
      if (uVar2 != *(ushort *)((int)piVar9 + 0x16)) goto LAB_0014d2f6;
      if (iVar6 == iVar4) {
        if ((**(byte **)(iVar7 + 0xc) & 0x50) != 0x50) goto LAB_0014d2e0;
        *(byte *)((int)piVar9 + 0x13) = **(byte **)(iVar7 + 0xc) & 0xf;
      }
      else {
LAB_0014d2e0:
        *(undefined1 *)((int)piVar9 + 0x13) = 0;
      }
      *(undefined2 *)(piVar9 + 3) = *(undefined2 *)(iVar7 + 8);
      pvVar5 = (void *)CsrPmemAlloc();
      uVar2 = *(ushort *)(iVar7 + 8);
      __src = *(void **)(iVar7 + 0xc);
      piVar9[1] = (int)pvVar5;
      memcpy(pvVar5,__src,(uint)uVar2);
    }
  }
  else if (iVar4 != 0) {
    uVar2 = *(ushort *)(iVar7 + 8);
    if (uVar2 == 1) {
      CsrPmemFree(*(undefined4 *)(iVar7 + 0xc));
      if (piVar9[6] == param_1[0x12]) {
LAB_0014d3ac:
        bVar1 = *(byte *)piVar9[1];
        CsrBtHiddControlIndSend(param_1,bVar1 & 0xf0,bVar1 & 0xf,(short)piVar9[3],(byte *)piVar9[1])
        ;
      }
      else {
LAB_0014d396:
        CsrBtHiddDataIndSend(param_1,*(byte *)piVar9[1] & 0xf,(short)piVar9[3]);
      }
    }
    else {
      if (*(ushort *)((int)piVar9 + 0x16) < uVar2) goto LAB_0014d2f6;
      sVar10 = uVar2 + (short)piVar9[3] + -1;
      pvVar5 = (void *)CsrPmemAlloc(sVar10);
      memcpy(pvVar5,(void *)piVar9[1],(uint)*(ushort *)(piVar9 + 3));
      memcpy((void *)((uint)*(ushort *)(piVar9 + 3) + (int)pvVar5),
             (void *)(*(int *)(iVar7 + 0xc) + 1),*(ushort *)(iVar7 + 8) - 1);
      CsrPmemFree(piVar9[1]);
      *(short *)(piVar9 + 3) = sVar10;
      piVar9[1] = (int)pvVar5;
      CsrPmemFree(*(undefined4 *)(iVar7 + 0xc));
      if (*(ushort *)((int)piVar9 + 0x16) <= *(ushort *)(iVar7 + 8)) goto LAB_0014d346;
      if (piVar9[6] != param_1[0x12]) goto LAB_0014d396;
      if (*(char *)((int)piVar9 + 0x13) == '\0') goto LAB_0014d3ac;
      CsrBtHiddControlIndSend(param_1,0x50,*(char *)((int)piVar9 + 0x13),(short)piVar9[3],piVar9[1])
      ;
    }
    piVar9[1] = 0;
LAB_0014d346:
    if (iVar3 == __stack_chk_guard) {
      return;
    }
    goto LAB_0014d416;
  }
LAB_0014d2f6:
  if (iVar3 == __stack_chk_guard) {
LAB_000dd3c0:
    CsrPmemFree(*(undefined4 *)(iVar7 + 0xc));
    return;
  }
LAB_0014d416:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
