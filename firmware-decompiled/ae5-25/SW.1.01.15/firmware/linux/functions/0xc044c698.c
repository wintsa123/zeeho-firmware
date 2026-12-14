// 功能：在定时器列表中输出符号名与偏移：调用 lookup_symbol_name 解析地址，成功打印 %s，失败则用 <%pK> 隐藏地址。
// 名称：print_name_offset
// 地址：0xc044c698
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_name_offset(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_90 [132];

  puVar3 = auStack_90;
  iVar1 = lookup_symbol_name(param_2,auStack_90);
  if (iVar1 < 0) {
    pcVar2 = "<%pK>";
    puVar3 = param_2;
  }
  else {
    pcVar2 = "%s";
  }
  SEQ_printf(param_1,pcVar2,puVar3);
  return;
}
