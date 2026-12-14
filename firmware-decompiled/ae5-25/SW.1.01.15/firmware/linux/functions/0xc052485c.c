// 功能：减少 gendisk 引用计数：通过 kobject_put 触发磁盘对象释放。
// 名称：put_disk
// 地址：0xc052485c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_disk(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  kobject_put(param_1 + 0x70);
  return;
}
