// 功能：功能未能确认；根据记录格式选择数据起点，按请求类型提取位域或组合多字节字段。调用方含 0x8017fe8、0x80180e4。
// 名称：FUN_080179ac
// 地址：0x80179ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080179ac(char *param_1,int param_2,int *param_3)

{
  int iVar1;

  if (*param_1 == '\0') {
    iVar1 = 1;
  }
  else {
    if (*param_1 != '\x01') {
      return 0;
    }
    iVar1 = 0;
  }
  if (param_2 == 1) {
    return *(byte *)(*param_3 + iVar1) & 7;
  }
  if (param_2 == 2) {
    return (uint)*(byte *)(*param_3 + iVar1 + 1) + (*(byte *)(*param_3 + iVar1) & 0xf) * 0x100;
  }
  return 0;
}
