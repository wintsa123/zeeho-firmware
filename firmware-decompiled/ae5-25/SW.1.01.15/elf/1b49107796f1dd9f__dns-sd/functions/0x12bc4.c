// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 putchar、strchr、printf，使用字符串 "&;`\'"|*?~<>^()[]{}$"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012bc4
// 地址：0x12bc4
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00012bc4(ushort param_1,byte *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte *local_c;

  local_c = param_2;
  while( true ) {
    if (param_2 + param_1 <= local_c) {
      return;
    }
    pbVar2 = local_c + *local_c + 1;
    if (param_2 + param_1 < pbVar2) break;
    local_c = local_c + 1;
    if (local_c < pbVar2) {
      putchar(0x20);
    }
    for (; local_c < pbVar2; local_c = local_c + 1) {
      pcVar1 = strchr(" &;`\'\"|*?~<>^()[]{}$",(uint)*local_c);
      if (pcVar1 != (char *)0x0) {
        putchar(0x5c);
      }
      if (*local_c == 0x5c) {
        printf("\\\\\\\\");
      }
      else if (*local_c < 0x20) {
        printf("\\\\x%02X",(uint)*local_c);
      }
      else {
        putchar((uint)*local_c);
      }
    }
  }
  printf("<< invalid data >>");
  return;
}
