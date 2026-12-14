// 功能：向 VC 屏幕缓冲指定单元写入 16 位字符属性，若写的是光标位置则重新添加软件光标。
// 名称：vcs_scr_writew
// 地址：0xc0563ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vcs_scr_writew(int param_1,undefined2 param_2,undefined2 *param_3)

{
  *param_3 = param_2;
  if (param_3 == *(undefined2 **)(param_1 + 0xfc)) {
    DAT_c081e7c8 = 0xffffffff;
    add_softcursor();
    return;
  }
  return;
}
