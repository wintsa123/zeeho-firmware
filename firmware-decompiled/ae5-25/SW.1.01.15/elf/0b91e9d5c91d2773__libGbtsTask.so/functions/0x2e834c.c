// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListElementAddLast、CsrMemDup、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002e834c
// 地址：0x2e834c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e834c(int param_1,int param_2,undefined1 param_3,uint param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined8 uVar7;

  iVar3 = __stack_chk_guard;
  ppuVar5 = &__DT_PLTGOT;
  if (param_4 - 1 < 7) {
    iVar6 = CsrCmnListElementAddLast(param_1 + 0x24,0x14);
    uVar1 = *(undefined2 *)(param_2 + 0x1a);
    *(undefined1 *)(iVar6 + 10) = param_3;
    *(char *)(iVar6 + 0xb) = (char)param_4;
    uVar2 = *(ushort *)(param_2 + 0x20);
    ppuVar5 = (undefined **)(uint)uVar2;
    iVar4 = *(int *)(param_2 + 0x24);
    *(undefined2 *)(iVar6 + 8) = uVar1;
    *(ushort *)(iVar6 + 0xc) = uVar2;
    if (iVar4 == 0 || ppuVar5 == (undefined **)0x0) {
      *(undefined4 *)(iVar6 + 0x10) = 0;
    }
    else {
      uVar7 = CsrMemDup();
      ppuVar5 = (undefined **)((ulonglong)uVar7 >> 0x20);
      *(int *)(iVar6 + 0x10) = (int)uVar7;
    }
    *(ushort *)(param_1 + 10) = (ushort)(1 << (param_4 & 0xff)) | *(ushort *)(param_1 + 10);
  }
  else {
    iVar6 = 0;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6,ppuVar5);
  }
  return;
}
