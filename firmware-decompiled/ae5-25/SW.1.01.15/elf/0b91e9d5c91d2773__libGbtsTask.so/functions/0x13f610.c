// 功能：实现 scAppSetSecLevelCM：设置、写入或发送数据；调用 scAppSetSecLevelPrim、__stack_chk_fail，根据条件分支处理。
// 名称：scAppSetSecLevelCM
// 地址：0x13f610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppSetSecLevelCM(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  scAppSetSecLevelPrim();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
