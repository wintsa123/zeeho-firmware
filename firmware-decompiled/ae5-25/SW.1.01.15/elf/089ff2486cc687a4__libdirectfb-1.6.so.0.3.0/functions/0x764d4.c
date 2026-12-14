// 功能：实现 dfb_colorspace_name：处理相关业务逻辑；使用字符串 "<invalid>"，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：dfb_colorspace_name
// 地址：0x764d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * dfb_colorspace_name(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 1;
  iVar2 = 0;
  while( true ) {
    if (param_1 == iVar1) {
      return *(char **)(dfb_colorspace_names + iVar2 * 8 + 4);
    }
    iVar2 = iVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = *(int *)(dfb_colorspace_names + iVar2 * 8);
  }
  return "<invalid>";
}
