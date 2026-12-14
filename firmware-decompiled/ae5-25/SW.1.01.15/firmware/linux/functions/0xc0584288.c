// 功能：取得设备节点名：依次尝试 device_type/class 的 devnode 回调，否则用设备名并把 '!' 替换为 '/'。
// 名称：device_get_devnode
// 地址：0xc0584288
// 组件：Linux
// 反编译器：Ghidra 12.2

char * device_get_devnode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                         int *param_5)

{
  char *pcVar1;
  char *pcVar2;
  code *pcVar3;

  *param_5 = 0;
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0x30) + 0xc), pcVar3 != (code *)0x0)) {
    pcVar1 = (char *)(*pcVar3)();
    *param_5 = (int)pcVar1;
    if (pcVar1 != (char *)0x0) {
      return pcVar1;
    }
  }
  if ((*(int *)(param_1 + 0x120) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0x120) + 0x18), pcVar3 != (code *)0x0)) {
    pcVar1 = (char *)(*pcVar3)(param_1,param_2);
    *param_5 = (int)pcVar1;
    if (pcVar1 != (char *)0x0) {
      return pcVar1;
    }
  }
  pcVar1 = *(char **)(param_1 + 0x2c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 8);
  }
  pcVar2 = strchr(pcVar1,0x21);
  if (pcVar2 != (char *)0x0) {
    pcVar2 = (char *)kstrdup(pcVar1,0x24000c0);
    pcVar1 = (char *)0x0;
    if (pcVar2 != (char *)0x0) {
      strreplace(pcVar2,0x21,0x2f);
      *param_5 = (int)pcVar2;
      return pcVar2;
    }
  }
  return pcVar1;
}
