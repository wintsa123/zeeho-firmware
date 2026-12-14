// 功能：系统调用 23，处理 16 位标识兼容接口，设置用户号，按任务权限处理其他关联用户标识。
// 名称：sys_setuid16
// 地址：0xc045200c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_setuid16(uint param_1)

{
  param_1 = param_1 & 0xffff;
  if (param_1 == 0xffff) {
    param_1 = 0xffffffff;
  }
  sys_setuid(param_1);
  return;
}
