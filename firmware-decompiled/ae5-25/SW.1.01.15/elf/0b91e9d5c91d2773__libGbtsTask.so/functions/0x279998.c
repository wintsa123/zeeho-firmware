// 功能：实现 att_attr_exe_set：设置、写入或发送数据；调用 att_attr_set、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_attr_exe_set
// 地址：0x279998
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_exe_set(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 local_20;
  int local_1c;

  local_20 = *param_2;
  local_1c = __stack_chk_guard;
  att_attr_set(param_1,&local_20,*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4),
               param_3 + 0xc);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
