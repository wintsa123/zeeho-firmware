// 功能：读取 com_port_name。
// 名称：read_com_port_name
// 地址：0xed380
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_com_port_name(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = config_read(0x2ffccc,param_1,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
