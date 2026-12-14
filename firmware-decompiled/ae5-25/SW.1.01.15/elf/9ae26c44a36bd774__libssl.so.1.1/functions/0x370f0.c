// 功能：实现 SSL_CTX_set_default_ctlog_list_file：设置、写入或发送数据；操作全局量 LAB_00020e8c，读写参数对象字段，使用常量 0x104。
// 名称：SSL_CTX_set_default_ctlog_list_file
// 地址：0x370f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_default_ctlog_list_file(int param_1)

{
  (*(code *)&LAB_00020e8c)(*(undefined4 *)(param_1 + 0x104));
  return;
}
