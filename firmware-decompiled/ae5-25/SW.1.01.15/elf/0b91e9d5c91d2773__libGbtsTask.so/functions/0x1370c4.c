// 功能：实现 reverse_24：处理相关业务逻辑；调用 block、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：reverse_24
// 地址：0x1370c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001370e8) */

void reverse_24(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)(param_1 + -1);
  puVar3 = param_2 + 3;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar2;
  } while (puVar3 != param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
