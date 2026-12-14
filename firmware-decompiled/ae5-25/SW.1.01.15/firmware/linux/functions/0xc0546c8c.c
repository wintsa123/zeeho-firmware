// 功能：按设备查找 GPIO lookup 表项：取设备 con_id（+0x2c，为空则用设备名 +8），加锁 DAT_c081d2a4 遍历 lookup 链表 DAT_c081d2b0，用 strcmp 匹配表项 con_id（允许双方为 NULL），命中返回该表项，否则返回 NULL，最后解锁。
// 名称：gpiod_find_lookup_table
// 地址：0xc0546c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * gpiod_find_lookup_table(int param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  char *__s2;

  __s2 = (char *)0x0;
  if ((param_1 != 0) && (__s2 = *(char **)(param_1 + 0x2c), __s2 == (char *)0x0)) {
    __s2 = *(char **)(param_1 + 8);
  }
  mutex_lock(&DAT_c081d2a4);
  puVar2 = DAT_c081d2b0;
  if ((undefined4 **)DAT_c081d2b0 != &DAT_c081d2b0) {
    do {
      pcVar1 = __s2;
      if ((char *)puVar2[2] == (char *)0x0) {
joined_r0xc0546cb6:
        if (pcVar1 == (char *)0x0) {
          mutex_unlock(&DAT_c081d2a4);
          return puVar2;
        }
      }
      else if (__s2 != (char *)0x0) {
        pcVar1 = (char *)strcmp((char *)puVar2[2],__s2);
        goto joined_r0xc0546cb6;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c081d2b0);
  }
  mutex_unlock(&DAT_c081d2a4);
  return (undefined4 *)0x0;
}
