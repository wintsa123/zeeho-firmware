// 功能：功能未能确认。
// 名称：clock_getcpuclockid
// 地址：0x42203764
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int clock_getcpuclockid(pid_t __pid,clockid_t *__clock_id)

{
  return (int)__clock_getcpuclockid;
}
