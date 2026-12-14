// 功能：解析回溯符号字符串：定位 '('、')' 或 '[' 分隔符，把符号名拷贝到输出缓冲区并做白名单清洗，提取括号内的偏移部分到 +0x1040 或 +0x1000 区域，若地址/模块部分为空则从方括号中提取模块名；缺少分隔符返回 -1，成功返回 0。
// 名称：s_parse_symbol
// 地址：0x56c180
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_parse_symbol(char *param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_c;

  pcVar1 = strchr(param_1,0x28);
  pcVar2 = strchr(param_1,0x29);
  if ((pcVar1 == (char *)0x0) || (local_c = pcVar1, pcVar2 == (char *)0x0)) {
    local_c = strchr(param_1,0x5b);
    if (local_c == (char *)0x0) {
      return 0xffffffff;
    }
    if (local_c != param_1) {
      local_c = local_c + -1;
    }
  }
  if (0 < (int)local_c - (int)param_1) {
    strncpy(param_3,param_1,(int)local_c - (int)param_1);
  }
  s_whitelist_chars(param_3);
  if ((pcVar1 == (char *)0x0) || (pcVar2 == (char *)0x0)) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = pcVar2 + (-1 - (int)pcVar1);
  }
  if (0 < (int)pcVar3) {
    pcVar1 = pcVar1 + 1;
    pcVar3 = strchr(pcVar1,0x2b);
    if (pcVar3 == (char *)0x0) {
      pcVar4 = pcVar2;
    }
    else {
      pcVar4 = pcVar3;
    }
    if (pcVar1 < pcVar4) {
      strncpy(param_3 + 0x1040,pcVar1,(int)pcVar4 - (int)pcVar1);
    }
    else if (pcVar3 != (char *)0x0) {
      strncpy(param_3 + 0x1000,pcVar3 + 1,(size_t)(pcVar2 + (-1 - (int)pcVar3)));
    }
  }
  if (param_3[0x1000] == '\0') {
    pcVar1 = strchr(local_c,0x5b);
    pcVar1 = pcVar1 + 1;
    pcVar2 = strchr(pcVar1,0x5d);
    if (pcVar2 == (char *)0x0) {
      return 0xffffffff;
    }
    strncpy(param_3 + 0x1000,pcVar1,(int)pcVar2 - (int)pcVar1);
  }
  return 0;
}
