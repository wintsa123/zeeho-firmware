// 功能：实现 OffsetAddToHead：设置、写入或发送数据；调用 GetHeadPtr，根据条件分支处理，读写参数对象字段。
// 名称：OffsetAddToHead
// 地址：0x157ff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OffsetAddToHead(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = GetHeadPtr();
  if (iVar1 != 0) {
    iVar1 = iVar1 - param_2;
  }
  *(int *)(param_2 + param_1[2]) = iVar1;
  if (param_1[1] == 0) {
    param_1[1] = param_2 - (int)param_1;
  }
  *param_1 = param_2 - (int)param_1;
  return;
}
