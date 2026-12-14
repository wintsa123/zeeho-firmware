// 功能：实现 AEventItem_assign：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：AEventItem_assign
// 地址：0x16f424
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AEventItem_assign(undefined4 *param_1,undefined4 param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
  }
  return;
}
