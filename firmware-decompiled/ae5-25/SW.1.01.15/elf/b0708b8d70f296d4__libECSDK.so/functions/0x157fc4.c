// 功能：实现 OffsetAddToTail：设置、写入或发送数据；调用 GetTailPtr，根据条件分支处理，读写参数对象字段。
// 名称：OffsetAddToTail
// 地址：0x157fc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OffsetAddToTail(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1[1] == 0) {
    *param_1 = param_2 - (int)param_1;
  }
  else {
    iVar1 = GetTailPtr();
    iVar2 = param_2 - iVar1;
    if (param_2 == 0) {
      iVar2 = 0;
    }
    *(int *)(iVar1 + param_1[2]) = iVar2;
  }
  *(undefined4 *)(param_2 + param_1[2]) = 0;
  param_1[1] = param_2 - (int)param_1;
  return;
}
