// 功能：实现 GetLength：检查条件或比较数据并返回判断结果；调用 DirectFB::IDataBuffer_Real::GetLength，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetLength
// 地址：0x6bfd0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Real::GetLength(unsigned long long*) */

void __thiscall DirectFB::IDataBuffer_Real::GetLength(IDataBuffer_Real *this,ulonglong *param_1)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = (**(code **)(*(int *)(this + 8) + 0x24))(*(int *)(this + 8),&local_c);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = local_c;
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  return;
}
