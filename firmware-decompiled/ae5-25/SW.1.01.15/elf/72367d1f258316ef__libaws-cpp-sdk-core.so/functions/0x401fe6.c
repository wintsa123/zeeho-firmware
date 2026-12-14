// 功能：校验 MQTT 主题过滤器：先检查游标非空、aws_mqtt_validate_utf8_text 通过且长度小于 64K，按 "/" 分段并拒绝 NUL；仅在允许通配时接受单段 "+" 与末尾 "#"，且 "#" 后不得再出现段。
// 名称：FUN_00401fe6
// 地址：0x401fe6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00401fe6(size_t *param_1,char param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint local_14;
  void *local_10;
  char local_9;

  if (param_1 == (size_t *)0x0) {
    uVar3 = 0;
  }
  else if ((param_1[1] == 0) || (*param_1 == 0)) {
    uVar3 = 0;
  }
  else {
    iVar1 = aws_mqtt_validate_utf8_text(*param_1,param_1[1]);
    if (iVar1 == -1) {
      uVar3 = 0;
    }
    else {
      pvVar2 = memchr((void *)param_1[1],0,*param_1);
      if (pvVar2 == (void *)0x0) {
        if (*param_1 < 0x10000) {
          local_9 = '\0';
          memset(&local_14,0,8);
          while (iVar1 = aws_byte_cursor_next_split(param_1,0x2f,&local_14), iVar1 != 0) {
            if (local_9 != '\0') {
              return 0;
            }
            if (local_14 != 0) {
              pvVar2 = memchr(local_10,0x2b,local_14);
              if (pvVar2 != (void *)0x0) {
                if (param_2 != '\x01') {
                  return 0;
                }
                if (1 < local_14) {
                  return 0;
                }
              }
              pvVar2 = memchr(local_10,0x23,local_14);
              if (pvVar2 != (void *)0x0) {
                if (param_2 != '\x01') {
                  return 0;
                }
                if (1 < local_14) {
                  return 0;
                }
                local_9 = '\x01';
              }
            }
          }
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}
