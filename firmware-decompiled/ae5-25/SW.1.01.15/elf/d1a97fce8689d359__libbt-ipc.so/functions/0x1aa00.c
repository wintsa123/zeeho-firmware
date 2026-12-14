// 功能：实现 BTSrv_isScoAudioOn：检查条件或比较数据并返回判断结果；调用 is_Sco_COnnected、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_isScoAudioOn
// 地址：0x1aa00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_isScoAudioOn(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_Sco_COnnected();
  if (iVar2 == 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
