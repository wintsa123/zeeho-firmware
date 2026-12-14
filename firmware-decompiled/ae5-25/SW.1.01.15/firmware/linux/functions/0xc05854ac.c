// 功能：延迟探测工作函数：逐个从待处理链表摘下设备，解锁后调用 bus_probe_device，再放回设备引用。
// 名称：deferred_probe_work_func
// 地址：0xc05854ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void deferred_probe_work_func(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  mutex_lock(&DAT_c08215b4);
  if ((int **)DAT_c08215c8 != &DAT_c08215c8) {
    do {
      piVar1 = DAT_c08215c8;
      piVar3 = (int *)DAT_c08215c8[1];
      iVar4 = DAT_c08215c8[2];
      iVar2 = *DAT_c08215c8;
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      get_device(iVar4);
      mutex_unlock(&DAT_c08215b4);
      bus_probe_device(iVar4);
      mutex_lock(&DAT_c08215b4);
      put_device(iVar4);
    } while ((int **)DAT_c08215c8 != &DAT_c08215c8);
  }
  mutex_unlock(&DAT_c08215b4);
  return;
}
