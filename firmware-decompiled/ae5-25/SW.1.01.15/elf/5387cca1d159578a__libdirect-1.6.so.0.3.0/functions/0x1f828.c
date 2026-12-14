// 功能：实现 direct_file_write：设置、写入或发送数据；调用 write、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_file_write
// 地址：0x1f828
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_file_write(int *param_1,void *param_2,size_t param_3,ssize_t *param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;

  sVar2 = write(*param_1,param_2,param_3);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  if (param_4 != (ssize_t *)0x0) {
    *param_4 = sVar2;
  }
  return 0;
}
