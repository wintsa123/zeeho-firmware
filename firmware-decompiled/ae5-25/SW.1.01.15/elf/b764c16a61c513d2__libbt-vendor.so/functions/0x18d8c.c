// 功能：实现 RtbAddHead：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RtbAddHead
// 地址：0x18d8c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int RtbAddHead(int param_1,uint param_2)

{
  int iVar1;

  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) < param_2) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc) - param_2;
  *(int *)(param_1 + 0xc) = iVar1;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_2;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - param_2;
  return iVar1;
}
