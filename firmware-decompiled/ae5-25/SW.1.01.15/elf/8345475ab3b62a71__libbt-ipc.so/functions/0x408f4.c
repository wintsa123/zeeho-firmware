// 功能：按蓝牙地址查找已配对设备：顺序匹配 3 个配对槽位，返回 1-3 的序号并可选输出 profile 掩码。
// 名称：app_check_paired_device_of_addr
// 地址：0x408f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int app_check_paired_device_of_addr(void *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;

  iVar1 = app_get_database();
  iVar2 = app_get_database();
  iVar2 = iVar2 + 0xdc;
  if (*(byte *)(iVar1 + 0xd9) != 0) {
    __s1 = (void *)(iVar2 + (*(byte *)(iVar1 + 0xd9) + 0x3ffffff) * 0x40);
    iVar3 = memcmp(__s1,param_1,6);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_0004096a;
  }
  if (*(byte *)(iVar1 + 0xda) != 0) {
    __s1 = (void *)(iVar2 + (*(byte *)(iVar1 + 0xda) + 0x3ffffff) * 0x40);
    iVar4 = memcmp(__s1,param_1,6);
    if (iVar4 == 0) {
      iVar4 = 1;
      goto LAB_0004096a;
    }
  }
  if (*(byte *)(iVar1 + 0xdb) == 0) {
    return 0;
  }
  __s1 = (void *)(iVar2 + (*(byte *)(iVar1 + 0xdb) + 0x3ffffff) * 0x40);
  iVar1 = memcmp(__s1,param_1,6);
  iVar4 = 2;
  if (iVar1 != 0) {
    return 0;
  }
LAB_0004096a:
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = *(undefined2 *)((int)__s1 + 0x18);
  }
  return iVar4 + 1;
}
