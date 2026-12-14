// 功能：sysfs 写入模块参数：持锁取参数并调用 set 回调写入值，失败时 add_taint 标记内核并打印错误，解锁返回处理字符数。
// 名称：param_attr_store
// 地址：0xc042f1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int param_attr_store(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;

  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 4) == 0) {
    iVar2 = -1;
  }
  else {
    if (*(int *)(param_2 + 0x24) == 0) {
      puVar1 = &DAT_c0808fd8;
    }
    else {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 0x24) + 0x98);
    }
    mutex_lock(puVar1);
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    if ((int)((uint)*(byte *)((int)puVar1 + 0xf) << 0x1f) < 0) {
      printk(&DAT_c074e390,*puVar1);
      add_taint(6,0);
      puVar1 = *(undefined4 **)(param_1 + 0x1c);
    }
    iVar2 = (**(code **)(puVar1[2] + 4))(param_3);
    puVar1 = (undefined4 *)(*(int *)(param_2 + 0x24) + 0x98);
    if (*(int *)(param_2 + 0x24) == 0) {
      puVar1 = &DAT_c0808fd8;
    }
    if (iVar2 == 0) {
      iVar2 = param_4;
    }
    mutex_unlock(puVar1);
  }
  return iVar2;
}
