// 功能：功能未能确认；可见对 __fxstat 的调用。
// 名称：GetFileSize
// 地址：0x27a64
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* GetFileSize(int) */

undefined4 GetFileSize(int param_1)

{
  stat *__stat_buf;
  int iVar1;
  undefined1 auStack_60 [44];
  undefined4 local_34;

  __stat_buf = memset(auStack_60,0,0x58);
  iVar1 = __fxstat(3,param_1,__stat_buf);
  if (iVar1 < 0) {
    local_34 = 0xffffffff;
  }
  return local_34;
}
