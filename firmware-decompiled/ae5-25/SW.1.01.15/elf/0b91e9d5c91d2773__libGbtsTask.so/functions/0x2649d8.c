// 功能：实现 dm_own_addrt_add_random_addrt：设置、写入或发送数据；调用 tbdaddr_copy、__stack_chk_fail，操作全局量 DAT_0047f384，根据条件分支处理。
// 名称：dm_own_addrt_add_random_addrt
// 地址：0x2649d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_own_addrt_add_random_addrt(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  tbdaddr_copy(&DAT_0047f384,param_1);
  DAT_0047f384 = 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
