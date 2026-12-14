// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrMemDup、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0026ba70
// 地址：0x26ba70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026ba70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;

  iVar1 = __stack_chk_guard;
  puVar6 = smcb;
  puVar5 = (undefined4 *)smcb._0_4_;
  if (smcb._0_4_ != 0) {
    while ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar5;
    }
    puVar6 = (undefined1 *)puVar5;
  }
  puVar3 = (undefined1 *)CsrPmemAlloc(8);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  *(undefined1 **)puVar6 = puVar3;
  uVar4 = CsrMemDup(param_1,0x20);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
