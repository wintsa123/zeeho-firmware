// 功能：实现 tbdaddr_eq_bd_addr：处理相关业务逻辑；调用 tbdaddr_copy_from_bd_addr、tbdaddr_eq、__stack_chk_fail，根据条件分支处理。
// 名称：tbdaddr_eq_bd_addr
// 地址：0x259848
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tbdaddr_eq_bd_addr(undefined4 param_1)

{
  undefined1 auStack_20 [12];
  int local_14;

  local_14 = __stack_chk_guard;
  tbdaddr_copy_from_bd_addr(auStack_20);
  tbdaddr_eq(param_1,auStack_20);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
