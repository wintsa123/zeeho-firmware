// 功能：smpboot 每 CPU 线程主循环：运行线程自有函数，检查停止与暂停请求并处理 park，退出时释放线程数据。
// 名称：smpboot_thread_fn
// 地址：0xc0431c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smpboot_thread_fn(int *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  iVar4 = param_1[2];
  uVar3 = (uint)(auStack_98 + 0x80) & 0xffffe000;
LAB_c0431c32:
  do {
    while( true ) {
      **(undefined4 **)(uVar3 + 0xc) = 1;
      iVar1 = kthread_should_stop();
      if (iVar1 != 0) {
        **(undefined4 **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) = 0;
        if ((*(code **)(iVar4 + 0x1c) != (code *)0x0) && (param_1[1] != 0)) {
          (**(code **)(iVar4 + 0x1c))(*param_1,*param_1 == 0);
        }
        kfree(param_1);
        return 0;
      }
      iVar1 = kthread_should_park();
      if (iVar1 == 0) break;
      **(undefined4 **)(uVar3 + 0xc) = 0;
      if ((*(code **)(iVar4 + 0x20) != (code *)0x0) && (param_1[1] == 1)) {
        if (*param_1 != 0) goto LAB_c0431ca2;
        (**(code **)(iVar4 + 0x20))();
        param_1[1] = 2;
      }
      kthread_parkme();
    }
    if (*param_1 != 0) {
LAB_c0431ca2:
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0xc0431ca2);
      (*pcVar2)();
    }
    if (param_1[1] == 0) {
      **(undefined4 **)(uVar3 + 0xc) = 0;
      pcVar2 = *(code **)(iVar4 + 0x18);
    }
    else {
      if (param_1[1] != 2) {
        iVar1 = (**(code **)(iVar4 + 0xc))();
        if (iVar1 == 0) {
          schedule();
        }
        else {
          **(undefined4 **)(uVar3 + 0xc) = 0;
          (**(code **)(iVar4 + 0x10))(*param_1);
        }
        goto LAB_c0431c32;
      }
      **(undefined4 **)(uVar3 + 0xc) = 0;
      pcVar2 = *(code **)(iVar4 + 0x24);
    }
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*param_1);
    }
    param_1[1] = 1;
  } while( true );
}
