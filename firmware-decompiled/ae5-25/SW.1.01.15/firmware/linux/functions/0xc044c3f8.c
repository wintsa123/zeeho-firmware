// 功能：从 sysfs 输入缓冲区复制 clocksource 名称，做长度限制与 NUL 终止，返回复制到的长度，供 override/unbind 操作复用。
// 名称：sysfs_get_uname
// 地址：0xc044c3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t sysfs_get_uname(void *param_1,undefined1 *param_2,size_t param_3)

{
  size_t __n;
  uint uVar1;

  uVar1 = param_3 - 1;
  if (0x1e < uVar1) {
    return 0xffffffea;
  }
  __n = param_3;
  if ((*(char *)((int)param_1 + uVar1) != '\n') || (__n = uVar1, uVar1 != 0)) {
    mmiocpy(param_2,param_1,__n);
    param_2 = param_2 + __n;
  }
  *param_2 = 0;
  return param_3;
}
