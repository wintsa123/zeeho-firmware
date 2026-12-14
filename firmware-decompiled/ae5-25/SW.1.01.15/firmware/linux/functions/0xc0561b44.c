// 功能：发送鼠标报告：按 \x1b[M%c%c%c 格式编码按钮/坐标并经 respond_string 写入控制台 tty。
// 名称：mouse_report
// 地址：0xc0561b44
// 组件：Linux
// 反编译器：Ghidra 12.2

void mouse_report(int param_1,char param_2,char param_3,char param_4)

{
  char acStack_10 [8];

  sprintf(acStack_10,"\x1b[M%c%c%c",param_2 + ' ',param_3 + '!',param_4 + '!');
  respond_string(acStack_10,*(undefined4 *)(param_1 + 400));
  return;
}
