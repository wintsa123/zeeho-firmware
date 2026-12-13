// 功能：写入 uint32。
// 名称：write_uint32
// 地址：0x284304
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_uint32(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  write_uint16(param_1,*param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  write_uint16(param_1,param_2[1]);
  return;
}
