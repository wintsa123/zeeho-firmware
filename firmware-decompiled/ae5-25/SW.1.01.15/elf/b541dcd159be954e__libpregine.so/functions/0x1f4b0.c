// 功能：实现 FS_Write：设置、写入或发送数据；调用 write、__android_log_print，使用字符串 "Filesystem"，根据条件分支处理，返回处理结果。
// 名称：FS_Write
// 地址：0x1f4b0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

ssize_t FS_Write(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;

  sVar1 = write(param_1,param_2,param_3);
  if (sVar1 < 0) {
    __android_log_print(6,"Filesystem","[FS ERR]FS_Write ERR");
    return sVar1;
  }
  return sVar1;
}
