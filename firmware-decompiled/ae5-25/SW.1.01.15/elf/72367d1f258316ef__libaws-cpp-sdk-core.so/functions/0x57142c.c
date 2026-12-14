// 功能：URI authority 解析阶段：按 / 与 ? 切出 authority，解析 userinfo、主机名、方括号 IPv6 字面量和端口，端口用 utf8_parse_u64 校验范围，异常上报错误码 0x24
// 名称：FUN_0057142c
// 地址：0x57142c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0057142c(int *param_1,size_t *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_68;
  undefined4 uStack_64;
  size_t *local_60;
  int *local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  size_t local_50;
  void *local_4c;
  undefined8 local_48;
  size_t local_3c;
  char *local_38;
  int local_34;
  int local_30;
  void *local_2c;
  void *local_28;
  void *local_24;
  void *local_20;
  size_t local_1c;
  char *local_18;
  void *local_14;

  local_60 = param_2;
  local_5c = param_1;
  local_20 = memchr((void *)param_2[1],0x2f,*param_2);
  local_24 = memchr((void *)local_60[1],0x3f,*local_60);
  if (((local_20 == (void *)0x0) && (local_24 == (void *)0x0)) && (*local_60 != 0)) {
    *(size_t *)(*local_5c + 0x24) = local_60[1];
    *(size_t *)(*local_5c + 0x20) = *local_60;
    *(undefined4 *)(*local_5c + 0x50) = 0;
    *(undefined4 *)(*local_5c + 0x4c) = 0;
    iVar3 = *local_5c;
    uVar2 = *(undefined4 *)(*local_5c + 0x50);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(*local_5c + 0x4c);
    *(undefined4 *)(iVar3 + 0x60) = uVar2;
    local_5c[1] = 4;
    aws_byte_cursor_advance(&local_68,local_60,*(undefined4 *)(*local_5c + 0x20));
  }
  else {
    if (*local_60 == 0) {
      local_5c[1] = 5;
      FUN_00570704(0x24);
      return;
    }
    local_14 = (void *)(*local_60 + local_60[1]);
    if (local_20 == (void *)0x0) {
      if (local_24 != (void *)0x0) {
        local_5c[1] = 3;
        local_14 = local_24;
      }
    }
    else {
      local_5c[1] = 2;
      local_14 = local_20;
    }
    iVar3 = *local_5c;
    aws_byte_cursor_advance(&local_68,local_60,(int)local_14 - local_60[1]);
    *(undefined4 *)(iVar3 + 0x20) = local_68;
    *(undefined4 *)(iVar3 + 0x24) = uStack_64;
  }
  local_3c = *(size_t *)(*local_5c + 0x20);
  local_38 = *(char **)(*local_5c + 0x24);
  if (local_3c != 0) {
    local_28 = memchr(local_38,0x40,local_3c);
    if (local_28 != (void *)0x0) {
      iVar3 = *local_5c;
      aws_byte_cursor_advance(&local_68,&local_3c,(int)local_28 - (int)local_38);
      *(undefined4 *)(iVar3 + 0x28) = local_68;
      *(undefined4 *)(iVar3 + 0x2c) = uStack_64;
      aws_byte_cursor_advance(&local_68,&local_3c,1);
      local_50 = *(size_t *)(*local_5c + 0x28);
      local_4c = *(void **)(*local_5c + 0x2c);
      local_2c = memchr(local_4c,0x3a,local_50);
      if (local_2c == (void *)0x0) {
        iVar3 = *local_5c;
        *(size_t *)(iVar3 + 0x30) = local_50;
        *(void **)(iVar3 + 0x34) = local_4c;
      }
      else {
        *(void **)(*local_5c + 0x34) = local_4c;
        *(int *)(*local_5c + 0x30) = (int)local_2c - (int)local_4c;
        *(int *)(*local_5c + 0x3c) = (int)local_2c + 1;
        *(int *)(*local_5c + 0x38) = (*(int *)(*local_5c + 0x28) - *(int *)(*local_5c + 0x30)) + -1;
      }
    }
    local_18 = local_38;
    local_1c = local_3c;
    if ((local_3c != 0) && (*local_38 == '[')) {
      local_18 = memchr(local_38,0x5d,local_3c);
      if (local_18 == (char *)0x0) {
        local_5c[1] = 5;
        FUN_00570704(0x24);
        return;
      }
      local_1c = local_3c - ((int)local_18 - (int)local_38);
    }
    pvVar1 = memchr(local_18,0x3a,local_1c);
    if (pvVar1 == (void *)0x0) {
      *(undefined4 *)(*local_5c + 0x48) = 0;
      iVar3 = *local_5c;
      *(size_t *)(iVar3 + 0x40) = local_3c;
      *(char **)(iVar3 + 0x44) = local_38;
    }
    else {
      *(char **)(*local_5c + 0x44) = local_38;
      *(int *)(*local_5c + 0x40) = (int)pvVar1 - (int)local_38;
      local_34 = (local_3c - *(int *)(*local_5c + 0x40)) + -1;
      local_30 = (int)pvVar1 + 1;
      local_48 = 0;
      if (local_34 != 0) {
        aws_byte_cursor_from_array(&local_58,local_30,local_34);
        iVar3 = aws_byte_cursor_utf8_parse_u64(local_58,uStack_54,&local_48);
        if (iVar3 != 0) {
          local_5c[1] = 5;
          FUN_00570704(0x24);
          return;
        }
        if (local_48._4_4_ != 0) {
          local_5c[1] = 5;
          FUN_00570704(0x24);
          return;
        }
      }
      *(undefined4 *)(*local_5c + 0x48) = (undefined4)local_48;
    }
  }
  return;
}
