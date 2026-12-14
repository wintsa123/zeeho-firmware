// 功能：实现 InotifyDetectorStartMonitor：中止执行流程或报告断言失败；调用 __assert_fail、MFiLogDbg、inotify_init、listForeach、pthread_create，使用字符串 "detector"，并访问全局量 LAB_000149ba，根据条件分支处理。
// 名称：InotifyDetectorStartMonitor
// 地址：0x149a4
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 InotifyDetectorStartMonitor(void *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  undefined4 uVar2;

  if (param_1 == (void *)0x0) {
    __line = 0x170;
    __assertion = "detector";
LAB_000149ba:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/InotifyDetector.c",__line,"InotifyDetectorStartMonitor");
  }
  MFiLogDbg("InotifyDetector","%s enter","InotifyDetectorStartMonitor");
  if (*(int *)((int)param_1 + 0xc) == 0) {
    iVar1 = inotify_init();
    *(int *)((int)param_1 + 0xc) = iVar1;
    if (iVar1 < 1) {
      __line = 0x17b;
      __assertion = "detectorImpl->fd > 0";
      goto LAB_000149ba;
    }
    listForeach(*(undefined4 *)((int)param_1 + 0x10),&LAB_000145a4_1,param_1);
  }
  if (*(int *)((int)param_1 + 0x18) == 0) {
    *(undefined4 *)((int)param_1 + 0x1c) = 1;
    iVar1 = pthread_create((pthread_t *)((int)param_1 + 0x18),(pthread_attr_t *)0x0,FUN_00014068 + 1
                           ,param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      __line = 0x184;
      __assertion = "!ret";
      goto LAB_000149ba;
    }
  }
  else {
    uVar2 = 0xffffffff;
    MFiLogError("InotifyDetector","%s monitor already start\n","InotifyDetectorStartMonitor");
  }
  MFiLogDbg("InotifyDetector","%s exit","InotifyDetectorStartMonitor");
  return uVar2;
}
