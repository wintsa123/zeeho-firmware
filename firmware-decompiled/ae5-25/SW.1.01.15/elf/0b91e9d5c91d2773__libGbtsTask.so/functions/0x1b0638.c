// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmSmKeyRequestRes_struct
// 地址：0x1b0638
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmSmKeyRequestRes_struct
          (undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c,&__DT_PLTGOT);
  iVar2 = __stack_chk_guard;
  uVar4 = param_1[1];
  *(undefined4 *)(puVar3 + 2) = *param_1;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  puVar3[6] = param_2;
  puVar3[7] = param_3;
  puVar3[8] = param_4;
  *(undefined4 *)(puVar3 + 10) = param_5;
  *(undefined1 *)(puVar3 + 0xc) = param_6;
  *puVar3 = 0x239;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
