// 功能：实现 att_conn_rm：处理相关业务逻辑；调用 att_wq_free、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0027868e，根据条件分支处理，包含循环遍历。
// 名称：att_conn_rm
// 地址：0x278650
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_conn_rm(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = puVar3;
    if (*(ushort *)(puVar3 + 1) == param_2) {
      puVar2 = (undefined4 *)(param_1 + 0xc);
LAB_0027868e:
      *puVar2 = *puVar3;
      if (param_2 != 0) {
        att_wq_free(puVar3);
      }
      uVar4 = (uint)*(ushort *)(puVar3 + 4);
      if (-1 < (int)(uVar4 << 0x19)) {
        CsrPmemFree(puVar3[7]);
        uVar4 = (uint)*(ushort *)(puVar3 + 4);
      }
      if (-1 < (int)(uVar4 << 0x11)) {
        CsrPmemFree(puVar3[0xb]);
      }
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrPmemFree(puVar3);
      return;
    }
    while (puVar3 = (undefined4 *)*puVar2, puVar3 != (undefined4 *)0x0) {
      if (*(ushort *)(puVar3 + 1) == param_2) goto LAB_0027868e;
      puVar2 = puVar3;
    }
  }
  return;
}
