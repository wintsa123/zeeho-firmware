// 功能：读取 uint32。
// 名称：read_uint32
// 地址：0x284340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_uint32(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = read_uint16();
  iVar3 = read_uint16(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2 | iVar3 << 0x10);
  }
  return;
}
