// 功能：实现 gcoOS_SetPos：设置、写入或发送数据；调用 fseek，返回处理结果。
// 名称：gcoOS_SetPos
// 地址：0x36068
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_SetPos(undefined4 param_1,FILE *param_2,long param_3)

{
  fseek(param_2,param_3,0);
  return 0;
}
