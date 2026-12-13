// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_event_loop_new_default_with_options
// 地址：0x45fee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_event_loop_new_default_with_options(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/linux/epoll_event_loop.c"
                     ,0x77);
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->clock",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/linux/epoll_event_loop.c"
                     ,0x78);
  }
  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x30);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x401), 3 < uVar3)) {
      (**(code **)*piVar2)(piVar2,4,0x401,"id=%p: Initializing edge-triggered epoll",puVar1);
    }
    iVar4 = aws_event_loop_init_base(puVar1,param_1,*param_2);
    if (iVar4 == 0) {
      iVar4 = aws_mem_calloc(param_1,1,0xf0);
      if (iVar4 != 0) {
        if (param_2[1] == 0) {
          puVar7 = (undefined4 *)aws_default_thread_options();
          uVar6 = puVar7[1];
          uVar8 = puVar7[2];
          uVar9 = puVar7[3];
          *(undefined4 *)(iVar4 + 0x5c) = *puVar7;
          *(undefined4 *)(iVar4 + 0x60) = uVar6;
          *(undefined4 *)(iVar4 + 100) = uVar8;
          *(undefined4 *)(iVar4 + 0x68) = uVar9;
          *(undefined4 *)(iVar4 + 0x6c) = puVar7[4];
        }
        else {
          puVar7 = (undefined4 *)param_2[1];
          uVar6 = puVar7[1];
          uVar8 = puVar7[2];
          uVar9 = puVar7[3];
          *(undefined4 *)(iVar4 + 0x5c) = *puVar7;
          *(undefined4 *)(iVar4 + 0x60) = uVar6;
          *(undefined4 *)(iVar4 + 100) = uVar8;
          *(undefined4 *)(iVar4 + 0x68) = uVar9;
          *(undefined4 *)(iVar4 + 0x6c) = puVar7[4];
        }
        FUN_0045f3ac(iVar4 + 0x74,0);
        FUN_0045f724(iVar4 + 0xa4);
        *(undefined4 *)(iVar4 + 0x88) = 0;
        *(undefined4 *)(iVar4 + 0x8c) = 0;
        *(undefined4 *)(iVar4 + 0x90) = 0;
        *(undefined4 *)(iVar4 + 0x94) = 0;
        *(undefined4 *)(iVar4 + 0x98) = 0;
        *(undefined4 *)(iVar4 + 0x9c) = 0;
        *(undefined1 *)(iVar4 + 0xa0) = 1;
        FUN_0045f3ac(iVar4 + 0xe0,0);
        iVar5 = epoll_create(100);
        *(int *)(iVar4 + 0xe4) = iVar5;
        if (*(int *)(iVar4 + 0xe4) < 0) {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (iVar5 = (**(code **)(*piVar2 + 4))(piVar2,0x401), iVar5 != 0)) {
            (**(code **)*piVar2)(piVar2,1,0x401,"id=%p: Failed to open epoll handle.",puVar1);
          }
          FUN_0045f260(0x2e);
        }
        else {
          iVar5 = aws_thread_init(iVar4 + 0x50,param_1);
          if (iVar5 == 0) {
            piVar2 = (int *)aws_logger_get();
            if ((piVar2 != (int *)0x0) &&
               (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x401), 3 < uVar3)) {
              (**(code **)*piVar2)
                        (piVar2,4,0x401,"id=%p: Using eventfd for cross-thread notifications.",
                         puVar1);
            }
            iVar5 = eventfd(0,0x80800);
            if (iVar5 < 0) {
              piVar2 = (int *)aws_logger_get();
              if ((piVar2 != (int *)0x0) &&
                 (iVar5 = (**(code **)(*piVar2 + 4))(piVar2,0x401), iVar5 != 0)) {
                (**(code **)*piVar2)(piVar2,1,0x401,"id=%p: Failed to open eventfd handle.",puVar1);
              }
              FUN_0045f260(0x2e);
            }
            else {
              piVar2 = (int *)aws_logger_get();
              if ((piVar2 != (int *)0x0) &&
                 (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x401), 5 < uVar3)) {
                (**(code **)*piVar2)(piVar2,6,0x401,"id=%p: eventfd descriptor %d.",puVar1,iVar5);
              }
              *(int *)(iVar4 + 0x80) = iVar5;
              *(undefined4 *)(iVar4 + 0x84) = 0;
              *(int *)(iVar4 + 0x78) = iVar5;
              *(undefined4 *)(iVar4 + 0x7c) = 0;
              iVar5 = aws_task_scheduler_init(iVar4,param_1);
              if (iVar5 == 0) {
                *(undefined1 *)(iVar4 + 0xe9) = 0;
                puVar1[10] = iVar4;
                *puVar1 = &PTR_FUN_0046023c_1_00674cdc;
                return puVar1;
              }
              close(*(int *)(iVar4 + 0x80));
              *(undefined4 *)(iVar4 + 0x80) = 0xffffffff;
              *(undefined4 *)(iVar4 + 0x78) = 0xffffffff;
            }
            aws_thread_clean_up(iVar4 + 0x50);
          }
        }
        if (-1 < *(int *)(iVar4 + 0xe4)) {
          close(*(int *)(iVar4 + 0xe4));
        }
        aws_mem_release(param_1,iVar4);
      }
      aws_event_loop_clean_up_base(puVar1);
    }
    aws_mem_release(param_1,puVar1);
  }
  return (undefined4 *)0x0;
}
