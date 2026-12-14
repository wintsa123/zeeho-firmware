// 功能：实现 SIG_ReadGetInfoType：查询、读取或获取所需数据；调用 CsrMblkGetLength、CsrMblkMap、read_uint16、CsrMblkUnmap、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：SIG_ReadGetInfoType
// 地址：0x26e8b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_ReadGetInfoType(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  if ((*(int *)(param_1 + 8) == 0) || (iVar1 = CsrMblkGetLength(), iVar1 != 6)) {
    uVar2 = 0;
  }
  else {
    local_18 = CsrMblkMap(*(undefined4 *)(param_1 + 8),4,2);
    uVar2 = read_uint16(&local_18);
    CsrMblkUnmap(*(undefined4 *)(param_1 + 8),local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
