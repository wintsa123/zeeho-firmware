// 功能：实现 goc_queue_deinit：清理、释放相关资源或注销对象；调用 __stack_chk_fail，操作全局量 DAT_00486478，根据条件分支处理，读写参数对象字段。
// 名称：goc_queue_deinit
// 地址：0x2c16c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_queue_deinit(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char in_NG;
  char in_OV;

  if (in_NG != in_OV) {
    param_3 = 0x1a70ae;
    param_2 = 0x41a4;
  }
  piVar1 = *(int **)(param_3 + 0x2c16ce + param_2);
  iVar2 = *piVar1;
  (&DAT_00486478)[param_1] = 0;
  if (iVar2 != *piVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
