// 功能：尝试解锁磁盘原生容量：若磁盘 fops 提供 unlock_native_capacity 则打印提示并调用，返回是否支持。
// 名称：disk_unlock_native_capacity
// 地址：0xc052b9b6
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 disk_unlock_native_capacity(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x208);
  if ((*(int *)(iVar2 + 0x20) == 0) || (*(int *)(param_1 + 0x214) << 0x18 < 0)) {
    printk(&DAT_c0760f68);
    uVar1 = 0;
  }
  else {
    printk(&DAT_c0760f4c);
    (**(code **)(iVar2 + 0x20))(param_1);
    uVar1 = 1;
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x80;
  }
  return uVar1;
}
