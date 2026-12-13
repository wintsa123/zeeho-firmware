// 功能：通过过程链接表转发对 QMediaPlayerControl::error 的调用。
// 名称：error
// 地址：0x16b40
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMediaPlayerControl::error(int param_1,QString *param_2)

{
  error(param_1,param_2);
  return;
}
