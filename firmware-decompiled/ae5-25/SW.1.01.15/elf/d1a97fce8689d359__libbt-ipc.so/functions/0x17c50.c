// 功能：实现 BTAudioMgr_getAvrcpVersion：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：BTAudioMgr_getAvrcpVersion
// 地址：0x17c50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_getAvrcpVersion(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_2 = 0x104;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
