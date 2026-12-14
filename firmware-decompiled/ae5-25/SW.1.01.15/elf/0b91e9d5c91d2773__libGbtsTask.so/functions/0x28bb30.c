// 功能：实现 CsrBtArrayReverse：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtArrayReverse
// 地址：0x28bb30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtArrayReverse(undefined1 *param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;

  iVar2 = __stack_chk_guard;
  puVar5 = param_1 + param_2;
  if (1 < param_2) {
    puVar3 = param_1;
    do {
      puVar5 = puVar5 + -1;
      uVar1 = *puVar5;
      *puVar5 = *puVar3;
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar4;
    } while (puVar4 != param_1 + ((param_2 - 2 & 0xffff) >> 1) + 1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
