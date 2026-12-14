// 功能：sysfs 展示可用时钟源：遍历 clocksource 列表，输出名称、rating、当前标记和 one-shot 能力，受 mutex 与序列状态保护。
// 名称：sysfs_show_available_clocksources
// 地址：0xc044bf18
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_show_available_clocksources(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t __maxlen;

  mutex_lock(&DAT_c08167b0);
  if ((undefined4 **)DAT_c08167a8 == &DAT_c08167a8) {
    __maxlen = 0x1000;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    puVar2 = DAT_c08167a8;
    do {
      iVar1 = tick_oneshot_mode_active();
      if ((iVar1 == 0) || ((int)(puVar2[5] << 0x1a) < 0)) {
        iVar1 = snprintf(param_3 + iVar3,0x1000U - iVar3 & ~((int)(0x1000U - iVar3) >> 0x1f),"%s ",
                         (char *)puVar2[-1]);
        iVar3 = iVar3 + iVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c08167a8);
    param_3 = param_3 + iVar3;
    __maxlen = 0x1000U - iVar3 & ~((int)(0x1000U - iVar3) >> 0x1f);
  }
  mutex_unlock(&DAT_c08167b0);
  snprintf(param_3,__maxlen,"\n");
  return iVar3 + 1;
}
