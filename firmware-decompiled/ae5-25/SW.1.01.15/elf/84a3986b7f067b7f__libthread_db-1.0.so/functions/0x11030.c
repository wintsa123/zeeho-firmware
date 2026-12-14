// 功能：实现 td_init：初始化、分配或创建对象并建立所需关联；调用 write，使用字符串 "td_init "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_init
// 地址：0x11030
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_init(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_init\n",8);
  return 0;
}
