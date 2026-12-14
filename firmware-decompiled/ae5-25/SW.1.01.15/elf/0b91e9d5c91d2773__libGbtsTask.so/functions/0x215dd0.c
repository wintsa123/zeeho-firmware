// 功能：实现 namePartSerialise：处理相关业务逻辑；调用 CsrUint16Ser、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：namePartSerialise
// 地址：0x215dd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void namePartSerialise(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = 0;
  do {
    if (*(int *)(param_3 + ((uVar2 & 0xffff) >> 5) * 4) == 0) {
      uVar2 = (uVar2 & 0xffff) + 1 & 0xffff;
      break;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0xf8);
  CsrUint16Ser(param_1,param_2,uVar2);
  uVar2 = 0;
  do {
    puVar3 = *(undefined1 **)(param_3 + ((uVar2 & 0xff) >> 5) * 4);
    if (puVar3 == (undefined1 *)0x0) break;
    uVar2 = uVar2 + 1;
    *(undefined1 *)(param_1 + *param_2) = *puVar3;
    *param_2 = *param_2 + 1;
  } while (uVar2 != 0xf8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
