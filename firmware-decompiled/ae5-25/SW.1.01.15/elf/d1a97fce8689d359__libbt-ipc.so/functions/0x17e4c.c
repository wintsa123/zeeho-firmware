// 功能：实现 BTPhoneMgr_isPhonebookDownloading：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail，操作全局量 DAT_00048fac，根据条件分支处理。
// 名称：BTPhoneMgr_isPhonebookDownloading
// 地址：0x17e4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_isPhonebookDownloading(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(bool *)param_1 = DAT_00048fac - 1U < 2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
