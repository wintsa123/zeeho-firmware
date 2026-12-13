// 功能：功能未能确认；可见对 aws_fatal_assert、aws_event_loop_thread_is_callers_thread 的调用。
// 名称：aws_socket_read
// 地址：0x466960
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_read(int param_1,int *param_2,ssize_t *param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  char *pcVar6;
  int __errnum;
  code *pcVar7;

  if (param_3 == (ssize_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("amount_read",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,0x6f4);
  }
  cVar1 = aws_event_loop_thread_is_callers_thread(*(undefined4 *)(param_1 + 0x100));
  if (cVar1 == '\x01') {
    if ((*(uint *)(param_1 + 0x108) & 4) == 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 1 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,2,0x402,"id=%p fd=%d: cannot read because it is not connected",param_1,
                   *(undefined4 *)(param_1 + 0xf8));
      }
      uVar4 = FUN_00462820(0x41c);
    }
    else {
      sVar5 = read(*(int *)(param_1 + 0xf8),(void *)(param_2[1] + *param_2),param_2[2] - *param_2);
      piVar2 = __errno_location();
      __errnum = *piVar2;
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x402,"id=%p fd=%d: read of %d",param_1,*(undefined4 *)(param_1 + 0xf8),
                   sVar5);
      }
      if (sVar5 < 1) {
        if (sVar5 == 0) {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 3 < uVar3)) {
            (**(code **)*piVar2)
                      (piVar2,4,0x402,"id=%p fd=%d: zero read, socket is closed",param_1,
                       *(undefined4 *)(param_1 + 0xf8));
          }
          *param_3 = 0;
          if (param_2[2] == *param_2) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_00462820(0x41b);
          }
        }
        else if ((__errnum == 0xb) || (__errnum == 0xb)) {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 5 < uVar3)) {
            (**(code **)*piVar2)
                      (piVar2,6,0x402,"id=%p fd=%d: read would block",param_1,
                       *(undefined4 *)(param_1 + 0xf8));
          }
          uVar4 = FUN_00462820(0x413);
        }
        else if ((__errnum == 0x20) || (__errnum == 0x68)) {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 3 < uVar3)) {
            (**(code **)*piVar2)
                      (piVar2,4,0x402,"id=%p fd=%d: socket is closed.",param_1,
                       *(undefined4 *)(param_1 + 0xf8));
          }
          uVar4 = FUN_00462820(0x41b);
        }
        else if (__errnum == 0x6e) {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 1 < uVar3)) {
            (**(code **)*piVar2)
                      (piVar2,2,0x402,"id=%p fd=%d: socket timed out.",param_1,
                       *(undefined4 *)(param_1 + 0xf8));
          }
          uVar4 = FUN_00462820(0x418);
        }
        else {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 1 < uVar3)) {
            pcVar7 = *(code **)*piVar2;
            uVar4 = *(undefined4 *)(param_1 + 0xf8);
            pcVar6 = strerror(__errnum);
            (*pcVar7)(piVar2,2,0x402,"id=%p fd=%d: read failed with error: %s",param_1,uVar4,pcVar6)
            ;
          }
          uVar4 = FUN_00463368(__errnum);
          uVar4 = FUN_00462820(uVar4);
        }
      }
      else {
        *param_3 = sVar5;
        *param_2 = *param_2 + *param_3;
        uVar4 = 0;
      }
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x402,
                 "id=%p fd=%d: cannot read from a different thread than event loop %p",param_1,
                 *(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0x100));
    }
    uVar4 = FUN_00462820(0x40f);
  }
  return uVar4;
}
