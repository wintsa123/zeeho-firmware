// 功能：内部函数：中止执行流程或报告断言失败；调用 inotify_rm_watch、MFiLogDbg、__assert_fail，使用字符串 "ctx"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014628
// 地址：0x14628
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void FUN_00014628(int *param_1,int param_2)

{
  char *__assertion;
  uint __line;

  if (param_2 == 0) {
    __line = 0x192;
    __assertion = "ctx";
  }
  else {
    if (param_1 != (int *)0x0) {
      inotify_rm_watch(*(int *)(param_2 + 0xc),*param_1);
      *param_1 = -1;
      MFiLogDbg("InotifyDetector","stop watch path[%s]",param_1 + 1);
      return;
    }
    __line = 0x193;
    __assertion = "data";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/InotifyDetector.c",__line,"WatchListStopHandler");
}
