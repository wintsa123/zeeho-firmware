// 功能：功能未能确认；可见对 aws_secure_strlen、aws_socket_validate_port_for_bind 的调用。
// 名称：aws_socket_bind
// 地址：0x4648c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_bind(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  sockaddr local_a8 [7];
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  socklen_t local_14;

  if (*(int *)(param_1 + 0x108) == 1) {
    iVar3 = aws_secure_strlen(param_2,0x6c,auStack_38);
    if (iVar3 == 0) {
      iVar3 = aws_socket_validate_port_for_bind
                        (*(undefined4 *)(param_2 + 0x6c),*(undefined4 *)(param_1 + 0xe8));
      if (iVar3 == 0) {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x402), 3 < uVar1)) {
          (**(code **)*local_1c)
                    (local_1c,4,0x402,"id=%p fd=%d: binding to %s:%u.",param_1,
                     *(undefined4 *)(param_1 + 0xf8),param_2,*(undefined4 *)(param_2 + 0x6c));
        }
        memset(local_a8,0,0x70);
        local_14 = 0;
        local_18 = 1;
        if (*(int *)(param_1 + 0xe8) == 0) {
          local_18 = inet_pton(2,param_2,local_a8[0].sa_data + 2);
          local_a8[0].sa_data._0_2_ = htons((uint16_t)*(undefined4 *)(param_2 + 0x6c));
          local_a8[0].sa_family = 2;
          local_14 = 0x10;
        }
        else if (*(int *)(param_1 + 0xe8) == 1) {
          local_18 = inet_pton(10,param_2,local_a8[0].sa_data + 6);
          local_a8[0].sa_data._0_2_ = htons((uint16_t)*(undefined4 *)(param_2 + 0x6c));
          local_a8[0].sa_family = 10;
          local_14 = 0x1c;
        }
        else {
          if (*(int *)(param_1 + 0xe8) != 2) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert(&DAT_005c0db8,
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                             ,0x348);
          }
          local_a8[0].sa_family = 1;
          strncpy(local_a8[0].sa_data,param_2,0x6c);
          local_14 = 0x6e;
        }
        if (local_18 == 1) {
          iVar3 = bind(*(int *)(param_1 + 0xf8),local_a8,local_14);
          if (iVar3 == 0) {
            iVar3 = FUN_004638f0(param_1);
            if (iVar3 == 0) {
              if (*(int *)(param_1 + 0xe4) == 0) {
                *(undefined4 *)(param_1 + 0x108) = 0x10;
              }
              else {
                *(undefined4 *)(param_1 + 0x108) = 4;
              }
              local_20 = (int *)aws_logger_get();
              if ((local_20 != (int *)0x0) &&
                 (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x402), 4 < uVar1)) {
                (**(code **)*local_20)
                          (local_20,5,0x402,"id=%p fd=%d: successfully bound to %s:%u",param_1,
                           *(undefined4 *)(param_1 + 0xf8),param_1 + 4,
                           *(undefined4 *)(param_1 + 0x70));
              }
              return 0;
            }
          }
          else {
            piVar4 = __errno_location();
            local_24 = *piVar4;
            local_28 = (int *)aws_logger_get();
            if ((local_28 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x402), 1 < uVar1)) {
              (**(code **)*local_28)
                        (local_28,2,0x402,"id=%p fd=%d: bind failed with error code %d",param_1,
                         *(undefined4 *)(param_1 + 0xf8),local_24);
            }
            uVar2 = FUN_00463368(local_24);
            FUN_00462820(uVar2);
          }
          *(undefined4 *)(param_1 + 0x108) = 0x80;
          uVar2 = 0xffffffff;
        }
        else {
          piVar4 = __errno_location();
          local_2c = *piVar4;
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x402), 1 < uVar1)) {
            (**(code **)*local_30)
                      (local_30,2,0x402,"id=%p fd=%d: failed to parse address %s:%u.",param_1,
                       *(undefined4 *)(param_1 + 0xf8),param_2,*(undefined4 *)(param_2 + 0x6c));
          }
          uVar2 = FUN_004641f6(local_18,local_2c);
          uVar2 = FUN_00462820(uVar2);
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x402), 1 < uVar1)) {
      (**(code **)*local_34)
                (local_34,2,0x402,"id=%p fd=%d: invalid state for bind operation.",param_1,
                 *(undefined4 *)(param_1 + 0xf8));
    }
    uVar2 = FUN_00462820(0x420);
  }
  return uVar2;
}
