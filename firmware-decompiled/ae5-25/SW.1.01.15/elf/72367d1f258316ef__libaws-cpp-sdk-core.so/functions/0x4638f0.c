// 功能：功能未能确认；可见对 getsockname、ntohs 的调用。
// 名称：FUN_004638f0
// 地址：0x4638f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004638f0(int param_1)

{
  uint16_t uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  size_t local_13c;
  socklen_t local_138;
  sockaddr local_134 [8];
  char acStack_b4 [108];
  uint local_48;
  undefined4 local_44;
  int *local_40;
  int local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  sockaddr *local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  sockaddr *local_1c;
  int *local_18;
  sockaddr *local_14;

  memset(acStack_b4,0,0x70);
  memset(local_134,0,0x80);
  local_138 = 0x80;
  iVar2 = getsockname(*(int *)(param_1 + 0xf8),local_134,&local_138);
  if (iVar2 == 0) {
    if (local_134[0].sa_family == 2) {
      local_2c = local_134;
      uVar1 = ntohs(local_134[0].sa_data._0_2_);
      local_48 = (uint)uVar1;
      pcVar6 = inet_ntop(2,local_2c->sa_data + 2,acStack_b4,0x6c);
      if (pcVar6 == (char *)0x0) {
        piVar3 = __errno_location();
        local_30 = *piVar3;
        local_34 = (int *)aws_logger_get();
        if ((local_34 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_34 + 4))(local_34,0x402), 1 < uVar4)) {
          (**(code **)*local_34)
                    (local_34,2,0x402,"id=%p fd=%d: inet_ntop() failed with error %d",param_1,
                     *(undefined4 *)(param_1 + 0xf8),local_30);
        }
        local_38 = FUN_00463368(local_30);
        uVar5 = FUN_00462820(local_38);
        return uVar5;
      }
    }
    else if (local_134[0].sa_family == 10) {
      local_1c = local_134;
      uVar1 = ntohs(local_134[0].sa_data._0_2_);
      local_48 = (uint)uVar1;
      pcVar6 = inet_ntop(10,local_1c->sa_data + 6,acStack_b4,0x6c);
      if (pcVar6 == (char *)0x0) {
        piVar3 = __errno_location();
        local_20 = *piVar3;
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x402), 1 < uVar4)) {
          (**(code **)*local_24)
                    (local_24,2,0x402,"id=%p fd=%d: inet_ntop() failed with error %d",param_1,
                     *(undefined4 *)(param_1 + 0xf8),local_20);
        }
        local_28 = FUN_00463368(local_20);
        uVar5 = FUN_00462820(local_28);
        return uVar5;
      }
    }
    else {
      if (local_134[0].sa_family != 1) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert(&DAT_005c0db8,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                         ,0x15d);
      }
      local_14 = local_134;
      iVar2 = aws_secure_strlen(local_134[0].sa_data,0x6c,&local_13c);
      if (iVar2 != 0) {
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_18 + 4))(local_18,0x402), 1 < uVar4)) {
          (**(code **)*local_18)
                    (local_18,2,0x402,"id=%p fd=%d: UNIX domain socket name is too long",param_1,
                     *(undefined4 *)(param_1 + 0xf8));
        }
        uVar5 = FUN_00462820(0x41f);
        return uVar5;
      }
      memcpy(acStack_b4,local_14->sa_data,local_13c);
    }
    memcpy((void *)(param_1 + 4),acStack_b4,0x70);
    uVar5 = 0;
  }
  else {
    piVar3 = __errno_location();
    local_3c = *piVar3;
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_40 + 4))(local_40,0x402), 1 < uVar4)) {
      (**(code **)*local_40)
                (local_40,2,0x402,"id=%p fd=%d: getsockname() failed with error %d",param_1,
                 *(undefined4 *)(param_1 + 0xf8),local_3c);
    }
    local_44 = FUN_00463368(local_3c);
    uVar5 = FUN_00462820(local_44);
  }
  return uVar5;
}
