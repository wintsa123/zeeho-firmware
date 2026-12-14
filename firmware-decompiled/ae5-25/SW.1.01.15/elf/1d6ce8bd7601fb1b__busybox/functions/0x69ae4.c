// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dd94，操作全局量 DAT_000d9230、DAT_000d933c，根据条件分支处理。
// 名称：FUN_00069ae4
// 地址：0x69ae4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00069ae4(void)

{
  if ((char)DAT_000d9230 == '\0') {
    return;
  }
  FUN_0009dd94(0,1,&DAT_000d933c);
  return;
}
