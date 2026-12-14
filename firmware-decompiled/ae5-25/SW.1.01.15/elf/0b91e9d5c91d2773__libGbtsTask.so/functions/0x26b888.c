// 功能：实现 sm_generate_static_address：处理相关业务逻辑；调用 sm_privacy_generate_nonresolvable_private_address、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_generate_static_address
// 地址：0x26b888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_generate_static_address(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    sm_privacy_generate_nonresolvable_private_address();
    *(ushort *)(param_1 + 10) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 10) << 0x12) >> 0x10) >> 2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
