// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、prctl、MFiLogDbg、listForeach、poll，使用字符串 "arg"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014068
// 地址：0x14068
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void FUN_00014068(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  pollfd local_238;
  int local_230;
  int iStack_22c;
  int local_228 [4];
  undefined1 auStack_218 [500];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("arg","src/InotifyDetector.c",0x113,"MonitorThread");
  }
  prctl(0xf,"InotifyDetector",0,0,0);
  MFiLogDbg("InotifyDetector","%s enter","MonitorThread");
  MFiLogDbg("InotifyDetector","%s enter","PreDetect");
  listForeach(*(undefined4 *)(param_1 + 0x10),0x14335,param_1);
  MFiLogDbg("InotifyDetector","%s exit","PreDetect");
  local_238.fd = *(int *)(param_1 + 0xc);
  local_238.events = 1;
  local_238.revents = 0;
  while (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = poll(&local_238,1,1000);
    if (iVar1 < 0) {
      MFiLogError("InotifyDetector","poll error\n");
      usleep(10000);
    }
    else if ((local_238.revents != 0) &&
            (MFiLogDbg("InotifyDetector","poll events [0x%08x]\n"),
            (int)(((uint)local_238._4_4_ >> 0x10) << 0x1f) < 0)) {
      uVar2 = read(*(int *)(param_1 + 0xc),local_228,0x200);
      if ((int)uVar2 < 0) {
        MFiLogError("InotifyDetector","event read error[%d],drop\n",uVar2);
      }
      else if ((int)uVar2 < 0x10) {
        MFiLogError("InotifyDetector","event is too short[%d], at lest[%d],drop\n",uVar2,0x10);
      }
      else {
        uVar3 = 0;
        MFiLogDbg("InotifyDetector","event lenth: %d ",uVar2);
        do {
          MFiLogDbg("InotifyDetector","inotify event mask[0x%08x] \n",
                    *(undefined4 *)((int)local_228 + uVar3 + 4));
          MFiLogDbg("InotifyDetector","inotify event wd[%d] \n",
                    *(undefined4 *)((int)local_228 + uVar3));
          MFiLogDbg("InotifyDetector","inotify event name[%s] \n");
          local_230 = param_1;
          iStack_22c = (int)local_228 + uVar3;
          iVar1 = listCheckNode(*(undefined4 *)(param_1 + 0x14),auStack_218 + uVar3);
          if (iVar1 == 0) {
            MFiLog("InotifyDetector","[%s] is out of watch",auStack_218 + uVar3);
          }
          else {
            listForeach(*(undefined4 *)(param_1 + 0x10),0x14241,&local_230);
          }
          uVar3 = uVar3 + *(int *)((int)local_228 + uVar3 + 0xc) + 0x10;
        } while (uVar3 < uVar2);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}
