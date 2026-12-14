// 功能：实现 gcoOS_Write：设置、写入或发送数据；调用 fwrite，根据条件分支处理，返回处理结果。
// 名称：gcoOS_Write
// 地址：0x35d10
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Write(undefined4 param_1,FILE *param_2,size_t param_3,void *param_4)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = fwrite(param_4,1,param_3,param_2);
  if (param_3 == sVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
