// 功能：功能未能确认；可见对 aws_logger_get、accept 的调用。
// 名称：FUN_00464df4
// 地址：0x464df4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00464df4(undefined4 param_1,int *param_2,uint param_3,undefined4 *param_4)

{
  uint16_t uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  sockaddr local_d8 [8];
  char local_55;
  socklen_t local_54;
  int *local_50;
  undefined4 local_4c;
  int local_48;
  uint local_44;
  int *local_40;
  int *local_3c;
  sockaddr *local_38;
  int *local_34;
  sockaddr *local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  int local_14;

  local_20 = param_4[0x48];
  local_1c = param_4;
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x402), 4 < uVar2))
  {
    (**(code **)*local_24)
              (local_24,5,0x402,"id=%p fd=%d: listening event received",local_1c,local_1c[0x3e]);
  }
  if ((*(char *)(local_20 + 0x5e) != '\0') && ((param_3 & 1) != 0)) {
    local_14 = 0;
    while( true ) {
      if ((*(char *)(local_20 + 0x5e) == '\0') || (local_14 == -1)) goto LAB_0046522a;
      local_54 = 0x80;
      local_14 = accept(*param_2,local_d8,&local_54);
      if (local_14 == -1) break;
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x402), 4 < uVar2)) {
        (**(code **)*local_28)
                  (local_28,5,0x402,"id=%p fd=%d: incoming connection",local_1c,local_1c[0x3e]);
      }
      local_2c = aws_mem_acquire(*local_1c,0x124);
      if (local_2c == 0) {
        close(local_14);
        uVar4 = aws_last_error();
        FUN_00463e4c(local_1c,uVar4);
      }
      else {
        iVar5 = FUN_004636a4(local_2c,*local_1c,local_1c + 0x39,local_14);
        if (iVar5 == 0) {
          memcpy((void *)(local_2c + 4),local_1c + 1,0x70);
          *(undefined4 *)(local_2c + 0x108) = 0xc;
          local_18 = 0;
          if (local_d8[0].sa_family == 2) {
            local_38 = local_d8;
            uVar1 = ntohs(local_d8[0].sa_data._0_2_);
            local_18 = (uint)uVar1;
            pcVar6 = inet_ntop(2,local_38->sa_data + 2,(char *)(local_2c + 0x74),0x6c);
            if (((pcVar6 == (char *)0x0) &&
                (local_3c = (int *)aws_logger_get(), local_3c != (int *)0x0)) &&
               (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x402), 2 < uVar2)) {
              (**(code **)*local_3c)
                        (local_3c,3,0x402,"id=%p fd=%d:. Failed to determine remote address.",
                         local_1c,local_1c[0x3e]);
            }
            *(undefined4 *)(local_2c + 0xe8) = 0;
          }
          else if (local_d8[0].sa_family == 10) {
            local_30 = local_d8;
            uVar1 = ntohs(local_d8[0].sa_data._0_2_);
            local_18 = (uint)uVar1;
            pcVar6 = inet_ntop(10,local_30->sa_data + 6,(char *)(local_2c + 0x74),0x6c);
            if (((pcVar6 == (char *)0x0) &&
                (local_34 = (int *)aws_logger_get(), local_34 != (int *)0x0)) &&
               (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x402), 2 < uVar2)) {
              (**(code **)*local_34)
                        (local_34,3,0x402,"id=%p fd=%d:. Failed to determine remote address.",
                         local_1c,local_1c[0x3e]);
            }
            *(undefined4 *)(local_2c + 0xe8) = 1;
          }
          else if (local_d8[0].sa_family == 1) {
            memcpy((void *)(local_2c + 0x74),local_1c + 1,0x70);
            *(undefined4 *)(local_2c + 0xe8) = 2;
          }
          *(uint *)(local_2c + 0xe0) = local_18;
          local_40 = (int *)aws_logger_get();
          if ((local_40 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x402), 3 < uVar2)) {
            (**(code **)*local_40)
                      (local_40,4,0x402,"id=%p fd=%d: connected to %s:%d, incoming fd %d",local_1c,
                       local_1c[0x3e],local_2c + 0x74,*(undefined4 *)(local_2c + 0xe0),local_14);
          }
          local_44 = fcntl64(local_14,3,0);
          local_44 = local_44 | 0x80800;
          fcntl64(local_14,4,local_44);
          local_55 = '\0';
          *(char **)(local_20 + 0x60) = &local_55;
          (*(code *)local_1c[0x46])(local_1c,0,local_2c,local_1c[0x47]);
          if (local_55 != '\0') {
            return;
          }
          *(undefined4 *)(local_20 + 0x60) = 0;
        }
        else {
          aws_mem_release(*local_1c,local_2c);
          uVar4 = aws_last_error();
          FUN_00463e4c(local_1c,uVar4);
        }
      }
    }
    piVar3 = __errno_location();
    local_48 = *piVar3;
    if ((local_48 != 0xb) && (local_48 != 0xb)) {
      local_4c = aws_socket_get_error(local_1c);
      FUN_00462820(local_4c);
      FUN_00463e4c(local_1c,local_4c);
    }
  }
LAB_0046522a:
  local_50 = (int *)aws_logger_get();
  if ((local_50 != (int *)0x0) && (uVar2 = (**(code **)(*local_50 + 4))(local_50,0x402), 5 < uVar2))
  {
    (**(code **)*local_50)
              (local_50,6,0x402,
               "id=%p fd=%d: finished processing incoming connections, waiting on event-loop notification"
               ,local_1c,local_1c[0x3e]);
  }
  return;
}
