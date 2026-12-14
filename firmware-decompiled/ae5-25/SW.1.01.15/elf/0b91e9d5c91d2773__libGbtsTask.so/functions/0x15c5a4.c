// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtCmRegisterReq_struct、CsrPmemAlloc、memcpy、CsrBtCmSdsRegisterReqExtSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c5a4
// 地址：0x15c5a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c5a4(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 0x10) == -1) && (*(short *)(*(int *)(param_1 + 0x62) + 0x16) != -1)) {
    uVar4 = *(undefined1 *)(param_1 + 7);
    *(undefined1 *)(param_1 + 7) = 0x80;
    *(undefined1 *)((int)param_1 + 0xf) = uVar4;
    CsrBtCmRegisterReq_struct(*param_1,*(undefined1 *)(param_1 + 1),0);
  }
  else {
    if ((param_1[100] != 0) || (*(short *)(*(int *)(param_1 + 0x62) + 0x50) == -1)) {
      iVar6 = *(int *)(param_1 + 0x62);
      if (*(int *)(iVar6 + 0x1c) == 0) {
        *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)(param_1 + 7);
        *(undefined1 *)(param_1 + 7) = 0x82;
        (**(code **)(iVar6 + 0x44))
                  (*(undefined4 *)(param_1 + 2),*(undefined1 *)(param_1 + 0x10),param_1[100],0,0xc);
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else {
        pvVar3 = (void *)CsrPmemAlloc(*(undefined2 *)(iVar6 + 0x1a));
        pvVar3 = memcpy(pvVar3,*(void **)(iVar6 + 0x1c),(uint)*(ushort *)(iVar6 + 0x1a));
        uVar5 = (uint)*(ushort *)(iVar6 + 0x16);
        uVar4 = 0xff;
        if (uVar5 != 0xffff) {
          uVar4 = *(undefined1 *)(param_1 + 0x10);
        }
        if (uVar5 != 0xffff) {
          *(undefined1 *)((int)pvVar3 + uVar5) = uVar4;
        }
        if (*(ushort *)(iVar6 + 0x50) != 0xffff) {
          *(char *)((int)pvVar3 + (uint)*(ushort *)(iVar6 + 0x50)) =
               (char)((ushort)param_1[100] >> 8);
          *(char *)((int)pvVar3 + *(ushort *)(iVar6 + 0x50) + 1) = (char)param_1[100];
        }
        uVar5 = (uint)*(ushort *)(iVar6 + 0x18);
        uVar4 = 0xff;
        if (uVar5 != 0xffff) {
          uVar4 = *(undefined1 *)(param_1 + 0x10);
        }
        if (uVar5 != 0xffff) {
          *(undefined1 *)((int)pvVar3 + uVar5) = uVar4;
        }
        iVar2 = __stack_chk_guard;
        uVar4 = *(undefined1 *)(param_1 + 7);
        *(undefined1 *)(param_1 + 7) = 0x81;
        *(undefined1 *)((int)param_1 + 0xf) = uVar4;
        if (iVar1 == iVar2) {
          CsrBtCmSdsRegisterReqExtSend
                    (*param_1,pvVar3,*(undefined2 *)(iVar6 + 0x1a),*(undefined1 *)(param_1 + 1));
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)(param_1 + 7);
    *(undefined1 *)(param_1 + 7) = 2;
    CsrBtCml2caRegisterReq_struct(*param_1,0,8,0,*(undefined1 *)(param_1 + 1));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
