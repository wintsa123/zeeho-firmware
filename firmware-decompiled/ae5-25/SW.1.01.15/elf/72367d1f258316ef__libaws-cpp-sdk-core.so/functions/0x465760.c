// 功能：功能未能确认；可见对 aws_logger_get、setsockopt 的调用。
// 名称：aws_socket_set_options
// 地址：0x465760
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_set_options(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_4c;
  uint local_48 [3];
  int *local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;

  if ((*(int *)(param_1 + 0xe8) == param_2[1]) && (*(int *)(param_1 + 0xe4) == *param_2)) {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x402), 4 < uVar2)) {
      (**(code **)*local_14)
                (local_14,5,0x402,
                 "id=%p fd=%d: setting socket options to: keep-alive %d, keep idle %d, keep-alive interval %d, keep-alive probe count %d."
                 ,param_1,*(undefined4 *)(param_1 + 0xf8),*(undefined1 *)((int)param_2 + 0x12),
                 *(undefined2 *)((int)param_2 + 0xe),(short)param_2[3],(short)param_2[4]);
    }
    iVar4 = param_2[1];
    iVar5 = param_2[2];
    iVar6 = param_2[3];
    *(int *)(param_1 + 0xe4) = *param_2;
    *(int *)(param_1 + 0xe8) = iVar4;
    *(int *)(param_1 + 0xec) = iVar5;
    *(int *)(param_1 + 0xf0) = iVar6;
    *(int *)(param_1 + 0xf4) = param_2[4];
    local_48[2] = 1;
    iVar4 = setsockopt(*(int *)(param_1 + 0xf8),1,2,local_48 + 2,4);
    if (iVar4 != 0) {
      piVar3 = __errno_location();
      local_18 = *piVar3;
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x402), 2 < uVar2)) {
        (**(code **)*local_1c)
                  (local_1c,3,0x402,
                   "id=%p fd=%d: setsockopt() for SO_REUSEADDR failed with errno %d.",param_1,
                   *(undefined4 *)(param_1 + 0xf8),local_18);
      }
    }
    if ((*param_2 == 0) && (param_2[1] != 2)) {
      if (*(char *)(param_1 + 0xf6) != '\0') {
        local_48[1] = 1;
        iVar4 = setsockopt(*(int *)(param_1 + 0xf8),1,9,local_48 + 1,4);
        if (iVar4 != 0) {
          piVar3 = __errno_location();
          local_20 = *piVar3;
          local_24 = (int *)aws_logger_get();
          if ((local_24 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x402), 2 < uVar2)) {
            (**(code **)*local_24)
                      (local_24,3,0x402,
                       "id=%p fd=%d: setsockopt() for enabling SO_KEEPALIVE failed with errno %d.",
                       param_1,*(undefined4 *)(param_1 + 0xf8),local_20);
          }
        }
      }
      if ((*(short *)(param_1 + 0xf0) != 0) && (*(short *)(param_1 + 0xf2) != 0)) {
        local_48[0] = (uint)*(ushort *)(param_1 + 0xf0);
        iVar4 = setsockopt(*(int *)(param_1 + 0xf8),6,4,local_48,4);
        if (iVar4 != 0) {
          piVar3 = __errno_location();
          local_28 = *piVar3;
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x402), 2 < uVar2)) {
            (**(code **)*local_2c)
                      (local_2c,3,0x402,
                       "id=%p fd=%d: setsockopt() for enabling TCP_KEEPIDLE for TCP failed with errno %d."
                       ,param_1,*(undefined4 *)(param_1 + 0xf8),local_28);
          }
        }
        local_48[0] = (uint)*(ushort *)(param_1 + 0xf2);
        iVar4 = setsockopt(*(int *)(param_1 + 0xf8),6,5,local_48,4);
        if (iVar4 != 0) {
          piVar3 = __errno_location();
          local_30 = *piVar3;
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x402), 2 < uVar2)) {
            (**(code **)*local_34)
                      (local_34,3,0x402,
                       "id=%p fd=%d: setsockopt() for enabling TCP_KEEPINTVL for TCP failed with errno %d."
                       ,param_1,*(undefined4 *)(param_1 + 0xf8),local_30);
          }
        }
      }
      if (*(short *)(param_1 + 0xf4) != 0) {
        local_4c = (uint)*(ushort *)(param_1 + 0xf4);
        iVar4 = setsockopt(*(int *)(param_1 + 0xf8),6,6,&local_4c,4);
        if (iVar4 != 0) {
          piVar3 = __errno_location();
          local_38 = *piVar3;
          local_3c = (int *)aws_logger_get();
          if ((local_3c != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x402), 2 < uVar2)) {
            (**(code **)*local_3c)
                      (local_3c,3,0x402,
                       "id=%p fd=%d: setsockopt() for enabling TCP_KEEPCNT for TCP failed with errno %d."
                       ,param_1,*(undefined4 *)(param_1 + 0xf8),local_38);
          }
        }
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00462820(0x41d);
  }
  return uVar1;
}
