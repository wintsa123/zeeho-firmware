// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：bind_mode_store
// 地址：0xc05e3a78
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t bind_mode_store(int param_1,char *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = strncmp(param_2,"manual",param_3);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + -0x1c) = 1;
  }
  else {
    iVar1 = strncmp(param_2,"auto",param_3);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + -0x1c) = 0;
      return param_3;
    }
    param_3 = 0xffffffea;
  }
  return param_3;
}
