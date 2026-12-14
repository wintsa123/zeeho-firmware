// 功能：实现 CsrBtScNotifyUpperBondIndSimple：处理相关业务逻辑；调用 block、CsrPmemAlloc、CsrSchedMessagePut、tbdaddr_copy_from_bd_addr、__stack_chk_fail，操作全局量 LAB_000dfd6c、LAB_0018bd58，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScNotifyUpperBondIndSimple
// 地址：0x18bd64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018bd94) */

void CsrBtScNotifyUpperBondIndSimple
               (int param_1,uint param_2,uint param_3,undefined1 param_4,undefined1 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;

  *(undefined1 *)(param_1 + 0x87) = param_4;
  *(undefined1 *)(param_1 + 0x84) = param_5;
  iVar3 = __stack_chk_guard;
  uVar7 = 0x21;
  if (*(char *)(param_1 + 0x111) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x87);
    if ((param_3 != 0) && (bVar1 != 0 && bVar1 != 0x1f)) {
      param_3 = (uint)bVar1;
      uVar7 = 0;
    }
    if (*(char *)(param_1 + 0x14c) == '\0') {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x18,&__DT_PLTGOT);
      *puVar4 = 0x8006;
      uVar6 = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(puVar4 + 8) = uVar6;
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + 0x44);
      uVar5 = *(undefined1 *)(param_1 + 0x84);
      puVar4[1] = (short)param_3;
      puVar4[2] = uVar7;
      *(undefined1 *)(puVar4 + 10) = uVar5;
      iVar2 = __stack_chk_guard;
      uVar5 = 0;
      if (*(char *)(param_1 + 0x14c) != '\0') {
        uVar5 = *(undefined1 *)(param_1 + 0x50);
      }
      *(undefined1 *)((int)puVar4 + 0x15) = uVar5;
      if (iVar3 == iVar2) {
LAB_000dfd6c:
        CsrSchedMessagePut(param_2,0x102,puVar4);
        return;
      }
      goto LAB_0018bd58;
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(0x18,&__DT_PLTGOT);
    puVar4[1] = (short)param_3;
    puVar4[2] = uVar7;
    *puVar4 = 0x8018;
    uVar5 = 0;
    if (*(char *)(param_1 + 0x14c) != '\0') {
      uVar5 = *(undefined1 *)(param_1 + 0x50);
    }
    tbdaddr_copy_from_bd_addr(puVar4 + 4,uVar5,param_1 + 0x48);
    *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(param_1 + 0x84);
    CsrSchedMessagePut(param_2,0x102,puVar4);
    if (((*(char *)(param_1 + 0x14c) == '\x01') && (*(char *)(param_1 + 0x194) != '\0')) &&
       (*(char *)(param_1 + 0x1b0) != '\0')) {
      *(undefined1 *)(param_1 + 0x1b0) = 0;
      puVar4 = (undefined2 *)CsrPmemAlloc(2);
      iVar2 = __stack_chk_guard;
      *puVar4 = 0x801a;
      if (iVar3 == iVar2) {
        param_2 = (uint)*(ushort *)(param_1 + 2);
        goto LAB_000dfd6c;
      }
      goto LAB_0018bd58;
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0018bd58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
