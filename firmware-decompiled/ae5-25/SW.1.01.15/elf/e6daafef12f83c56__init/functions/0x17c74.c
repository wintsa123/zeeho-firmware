// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00017c28、vsnprintf、strlen、write，操作全局量 DAT_0002c50c、DAT_0002c508，根据条件分支处理。
// 名称：FUN_00017c74
// 地址：0x17c74
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00017c74(int param_1,char *param_2,__gnuc_va_list param_3)

{
  size_t __n;
  char acStack_210 [511];
  undefined1 local_11;

  if ((param_1 <= DAT_0002c50c) && ((-1 < DAT_0002c508 || (FUN_00017c28(), -1 < DAT_0002c508)))) {
    vsnprintf(acStack_210,0x200,param_2,param_3);
    local_11 = 0;
    __n = strlen(acStack_210);
    write(DAT_0002c508,acStack_210,__n);
  }
  return;
}
