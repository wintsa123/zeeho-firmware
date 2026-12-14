// 功能：实现 sm_privacy_generate_nonresolvable_private_address：处理相关业务逻辑；调用 random_number、tbdaddr_is_private_nonresolvable、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sm_privacy_generate_nonresolvable_private_address
// 地址：0x26b824
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_privacy_generate_nonresolvable_private_address(undefined1 *param_1)

{
  int iVar1;
  uint local_24;
  ushort local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 1;
    do {
      random_number(&local_24,3);
      param_1[8] = (char)(local_24 >> 0x18);
      *(uint *)(param_1 + 4) = local_24 & 0xffffff;
      *(ushort *)(param_1 + 10) = local_20 & 0x3fff;
      iVar1 = tbdaddr_is_private_nonresolvable(param_1);
    } while (iVar1 == 0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
