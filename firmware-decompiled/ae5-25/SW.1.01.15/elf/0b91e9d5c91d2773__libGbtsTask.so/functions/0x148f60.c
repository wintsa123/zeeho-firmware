// 功能：实现 CsrBtHidhCmL2caDataInd：处理相关业务逻辑；调用 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream、getDeviceIdFromCid、memcpy、CsrPmemAlloc，操作全局量 LAB_00149060、LAB_000dd3c0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCmL2caDataInd
// 地址：0x148f60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmL2caDataInd(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  void *pvVar3;
  void *pvVar4;
  byte *pbVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  pvVar3 = __stack_chk_guard;
  iVar12 = *(int *)(param_1 + 0x24);
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(iVar12 + 4));
  CsrBtCmPutMessageDownstream();
  pvVar4 = (void *)getDeviceIdFromCid(*(undefined4 *)(iVar12 + 4),param_1);
  pvVar9 = __stack_chk_guard;
  if (pvVar4 != (void *)0xff) {
    iVar11 = (int)pvVar4 * 0x78 + param_1;
    uVar10 = (uint)*(ushort *)(iVar12 + 8);
    if (*(int *)(param_1 + (int)pvVar4 * 0x78 + 0x5c) == *(int *)(iVar12 + 4)) {
      iVar11 = iVar11 + 0x5c;
    }
    else {
      iVar11 = iVar11 + 0x3c;
    }
    if (*(int *)(iVar11 + 0x1c) != 0) {
      uVar1 = *(undefined2 *)(param_1 + (int)pvVar4 * 0x78 + 0x2c);
      if (uVar10 < *(ushort *)(iVar11 + 6)) {
        memcpy((void *)((uint)*(ushort *)(iVar11 + 0x18) + *(int *)(iVar11 + 0x1c)),
               (void *)(*(int *)(iVar12 + 0xc) + 1),uVar10 - 1);
        uVar6 = *(undefined4 *)(iVar12 + 0xc);
        *(short *)(iVar11 + 0x18) = *(short *)(iVar12 + 8) + *(short *)(iVar11 + 0x18) + -1;
      }
      else {
        if (uVar10 != 1) {
          *(ushort *)(iVar11 + 0x1a) = *(ushort *)(iVar11 + 6) + *(short *)(iVar11 + 0x1a);
          pvVar4 = (void *)CsrPmemAlloc();
          memcpy(pvVar4,*(void **)(iVar11 + 0x1c),(uint)*(ushort *)(iVar11 + 0x18));
          CsrPmemFree(*(undefined4 *)(iVar11 + 0x1c));
          uVar2 = *(ushort *)(iVar12 + 8);
          iVar8 = *(int *)(iVar12 + 0xc);
          *(void **)(iVar11 + 0x1c) = pvVar4;
          memcpy((void *)((uint)*(ushort *)(iVar11 + 0x18) + (int)pvVar4),(void *)(iVar8 + 1),
                 uVar2 - 1);
          pvVar9 = __stack_chk_guard;
          pvVar4 = (void *)(uint)*(ushort *)(iVar11 + 0x18);
          *(ushort *)(iVar11 + 0x18) = *(short *)(iVar12 + 8) + *(ushort *)(iVar11 + 0x18) + -1;
          goto joined_r0x001490c0;
        }
        uVar6 = *(undefined4 *)(iVar12 + 0xc);
      }
      CsrPmemFree(uVar6);
      pvVar7 = (void *)CsrBtHidhDataIndSend
                                 (uVar1,pvVar4,*(undefined2 *)(iVar11 + 0x18),
                                  *(undefined4 *)(iVar11 + 0x1c));
      *(undefined4 *)(iVar11 + 0x1c) = 0;
      if (pvVar3 == __stack_chk_guard) {
        return;
      }
      goto LAB_00149060;
    }
    if (uVar10 < *(ushort *)(iVar11 + 6)) {
      pbVar5 = *(byte **)(iVar12 + 0xc);
      uVar10 = (uint)*pbVar5;
      if (0x90 < (uVar10 & 0xf0)) {
        pvVar7 = __stack_chk_guard;
        if (pvVar3 == __stack_chk_guard) {
          CsrBtHidhDataIndSend(*(undefined2 *)(param_1 + (int)pvVar4 * 0x78 + 0x2c),pvVar4);
          return;
        }
        goto LAB_00149060;
      }
      if ((uVar10 & 0xf0) == 0x10) {
        pvVar4 = (void *)CsrBtHidhControlIndSend(*(undefined2 *)(param_1 + 4),pvVar4,uVar10 & 0xf);
        pvVar9 = __stack_chk_guard;
      }
      else {
        if ((*pbVar5 & 0xf0) != 0) {
          pvVar7 = pvVar4;
          if (pvVar3 != __stack_chk_guard) goto LAB_00149060;
          goto LAB_000dd3c0;
        }
        pvVar4 = (void *)CsrBtHidhHandshakeIndSend
                                   (*(undefined2 *)(param_1 + (int)pvVar4 * 0x78 + 0x2c),pvVar4,
                                    *(undefined2 *)(&DAT_0031155c + uVar10 * 2));
        pvVar9 = __stack_chk_guard;
      }
    }
    else {
      *(ushort *)(iVar11 + 0x1a) = *(ushort *)(iVar11 + 6) << 1;
      pvVar4 = (void *)CsrPmemAlloc();
      uVar2 = *(ushort *)(iVar12 + 8);
      pvVar9 = *(void **)(iVar12 + 0xc);
      *(void **)(iVar11 + 0x1c) = pvVar4;
      pvVar4 = memcpy(pvVar4,pvVar9,(uint)uVar2);
      pvVar9 = __stack_chk_guard;
      *(undefined2 *)(iVar11 + 0x18) = *(undefined2 *)(iVar12 + 8);
    }
  }
joined_r0x001490c0:
  pvVar7 = pvVar4;
  if (pvVar3 == pvVar9) {
    pbVar5 = *(byte **)(iVar12 + 0xc);
LAB_000dd3c0:
    CsrPmemFree(pbVar5);
    return;
  }
LAB_00149060:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pvVar7);
}
