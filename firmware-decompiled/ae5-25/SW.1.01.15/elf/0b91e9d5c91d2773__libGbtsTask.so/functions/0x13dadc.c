// 功能：实现 CsrBtFileSize：检查条件或比较数据并返回判断结果；调用 CsrBtDiskstat、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFileSize
// 地址：0x13dadc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFileSize(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;

  local_c = __stack_chk_guard;
  iVar1 = CsrBtDiskstat(param_1,&local_10);
  if (iVar1 != 0) {
    local_10 = 0;
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}
