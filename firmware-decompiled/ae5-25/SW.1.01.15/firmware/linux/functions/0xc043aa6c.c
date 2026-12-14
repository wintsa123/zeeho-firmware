// 功能：可被致命信号打断的信号量获取：快路径失败后调用 __down_killable 慢路径等待。
// 名称：down_killable
// 地址：0xc043aa6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 down_killable(int *param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  if (*param_1 == 0) {
    uVar1 = __down_killable();
    return uVar1;
  }
  *param_1 = *param_1 + -1;
  return 0;
}
