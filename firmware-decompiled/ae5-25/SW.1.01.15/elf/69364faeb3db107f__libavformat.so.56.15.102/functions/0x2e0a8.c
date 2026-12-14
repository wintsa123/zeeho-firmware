// 功能：实现 avio_put_str：设置、写入或发送数据；调用 avio_w8、strlen、avio_write，根据条件分支处理，返回处理结果。
// 名称：avio_put_str
// 地址：0x2e0a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_put_str(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  if (param_2 == (char *)0x0) {
    avio_w8();
    return 1;
  }
  sVar1 = strlen(param_2);
  avio_write(param_1,param_2,sVar1 + 1);
  return sVar1 + 1;
}
