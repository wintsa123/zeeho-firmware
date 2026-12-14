// 功能：实现 eventfd_read：查询、读取或获取所需数据；调用 read，根据条件分支处理，返回处理结果。
// 名称：eventfd_read
// 地址：0x41e08568
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int eventfd_read(int __fd,eventfd_t *__value)

{
  ssize_t sVar1;
  int iVar2;

  sVar1 = read(__fd,__value,8);
  iVar2 = 0;
  if (sVar1 != 8) {
    iVar2 = -1;
  }
  return iVar2;
}
