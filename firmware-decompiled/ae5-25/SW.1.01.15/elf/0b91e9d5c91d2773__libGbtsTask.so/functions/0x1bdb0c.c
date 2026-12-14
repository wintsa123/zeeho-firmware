// 功能：实现 CircBufferInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CircBufferInit
// 地址：0x1bdb0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 * CircBufferInit(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined4 *)CsrPmemAlloc(0x1c);
  *puVar3 = 0;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 5) = 0;
  puVar3[3] = param_1;
  puVar3[2] = param_2;
  puVar3[4] = param_3;
  uVar4 = CsrPmemAlloc(param_3 << 1);
  iVar2 = __stack_chk_guard;
  puVar3[6] = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
