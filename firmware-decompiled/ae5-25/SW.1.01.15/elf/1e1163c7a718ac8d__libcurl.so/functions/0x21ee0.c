// 功能：功能未能确认。
// 名称：FUN_00021ee0
// 地址：0x21ee0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00021ee0(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0xb84) == 0) {
    return ((*(ushort *)(param_1 + 0xc) & *(ushort *)(param_1 + 0xe)) & 0x3f) >> 5;
  }
  return 1;
}
