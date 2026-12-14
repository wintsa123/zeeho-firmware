// 功能：释放 LZO 解压流：释放工作内存（vfree）并 kfree 解压流对象。
// 名称：lzo_free
// 地址：0xc04d562c
// 组件：Linux
// 反编译器：Ghidra 12.2

void lzo_free(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    vfree(*param_1);
    vfree(param_1[1]);
  }
  kfree(param_1);
  return;
}
