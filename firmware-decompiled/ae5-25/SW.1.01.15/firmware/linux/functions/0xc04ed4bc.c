// 功能：debugfs 属性文件读入口：在 SRCU 读锁保护下调用 simple_attr_read 完成属性格式化输出。
// 名称：debugfs_attr_read
// 地址：0xc04ed4bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int debugfs_attr_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_1c;

  iVar1 = debugfs_use_file_start(*(undefined4 *)(param_1 + 0xc),&uStack_1c);
  if (iVar1 == 0) {
    iVar1 = simple_attr_read(param_1,param_2,param_3,param_4);
  }
  __srcu_read_unlock(&DAT_c081a350,uStack_1c);
  return iVar1;
}
