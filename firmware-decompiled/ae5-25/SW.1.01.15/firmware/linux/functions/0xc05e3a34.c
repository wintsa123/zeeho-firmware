// 功能：设置 serio 绑定模式：将输入与 "manual"/"auto" 比较，成功时更新 manual_bind 标志并返回 0。
// 名称：serio_set_bind_mode
// 地址：0xc05e3a34
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t serio_set_bind_mode(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;

  iVar1 = strncmp(param_3,"manual",param_4);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + -0x44) = 1;
  }
  else {
    iVar1 = strncmp(param_3,"auto",param_4);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + -0x44) = 0;
      return param_4;
    }
    param_4 = 0xffffffea;
  }
  return param_4;
}
