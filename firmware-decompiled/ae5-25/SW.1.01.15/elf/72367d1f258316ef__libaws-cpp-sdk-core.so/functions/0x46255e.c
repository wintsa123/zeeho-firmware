// 功能：功能未能确认；可见对 aws_logger_get、getaddrinfo 的调用。
// 名称：aws_default_dns_resolve
// 地址：0x46255e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_default_dns_resolve(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  char acStack_d8 [48];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_78;
  addrinfo local_6c;
  addrinfo *local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  int local_3c;
  size_t local_38;
  int local_34;
  int *local_30;
  char *local_2c;
  char *local_28;
  undefined4 local_24;
  socklen_t local_20;
  addrinfo *local_1c;

  local_4c = (addrinfo *)0x0;
  local_1c = (addrinfo *)0x0;
  local_20 = 0x2e;
  local_24 = 0x2d;
  local_28 = acStack_d8;
  local_a8 = param_4;
  local_a4 = param_3;
  local_a0 = param_2;
  local_9c = param_1;
  local_2c = (char *)FUN_004624d8(param_2);
  local_30 = (int *)aws_logger_get();
  if ((local_30 != (int *)0x0) && (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x406), 4 < uVar1))
  {
    (**(code **)*local_30)(local_30,5,0x406,"static: resolving host %s");
  }
  memset(&local_6c,0,0x20);
  local_6c.ai_family = 0;
  local_6c.ai_socktype = 1;
  local_6c.ai_flags = 0x18;
  local_34 = getaddrinfo(local_2c,(char *)0x0,&local_6c,&local_4c);
  if (local_34 == 0) {
    for (local_1c = local_4c; local_1c != (addrinfo *)0x0; local_1c = local_1c->ai_next) {
      memset(local_28,0,0x2e);
      if (local_1c->ai_family == 10) {
        local_8c = 1;
        inet_ntop(local_1c->ai_family,local_1c->ai_addr->sa_data + 6,local_28,local_20);
      }
      else {
        local_8c = 0;
        inet_ntop(local_1c->ai_family,local_1c->ai_addr->sa_data + 2,local_28,local_20);
      }
      local_38 = strlen(local_28);
      local_3c = aws_string_new_from_array(local_9c,local_28,local_38);
      if (local_3c == 0) goto LAB_0046278a;
      local_40 = aws_string_new_from_string(local_9c,local_a0);
      if (local_40 == 0) {
        aws_string_destroy(local_3c);
        goto LAB_0046278a;
      }
      local_44 = (int *)aws_logger_get();
      if ((local_44 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_44 + 4))(local_44,0x406), 4 < uVar1)) {
        (**(code **)*local_44)(local_44,5,0x406,"static: resolved record: %s");
      }
      local_90 = local_3c;
      local_78 = 0;
      local_98 = local_9c;
      local_80 = 0;
      local_7c = 0;
      local_94 = local_40;
      iVar2 = FUN_00462196(local_a4,&local_98);
      if (iVar2 != 0) {
        aws_host_address_clean_up(&local_98);
        goto LAB_0046278a;
      }
    }
    freeaddrinfo(local_4c);
    uVar3 = 0;
  }
  else {
    local_48 = (int *)aws_logger_get();
    if ((local_48 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_48 + 4))(local_48,0x406), 1 < uVar1)) {
      pcVar4 = *(code **)*local_48;
      gai_strerror(local_34);
      (*pcVar4)(local_48,2,0x406,"static: getaddrinfo failed with error_code %d: %s");
    }
LAB_0046278a:
    if (local_4c != (addrinfo *)0x0) {
      freeaddrinfo(local_4c);
    }
    if (local_34 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      switch(local_34) {
      case -10:
        uVar3 = FUN_00461f7c(1);
        break;
      default:
        uVar3 = FUN_00461f7c(0x2e);
        break;
      case -8:
      case -2:
        uVar3 = FUN_00461f7c(0x423);
        break;
      case -4:
      case -3:
        uVar3 = FUN_00461f7c(0x422);
      }
    }
  }
  return uVar3;
}
