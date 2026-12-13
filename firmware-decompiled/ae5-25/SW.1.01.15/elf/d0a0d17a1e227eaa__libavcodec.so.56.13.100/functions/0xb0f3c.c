// 功能：功能未能确认；可见对 avcodec_descriptor_next、strcmp 的调用。
// 名称：avcodec_descriptor_get_by_name
// 地址：0xb0f3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_descriptor_get_by_name(char *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar2 = avcodec_descriptor_next(iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = strcmp(*(char **)(iVar2 + 8),param_1);
  } while (iVar1 != 0);
  return iVar2;
}
