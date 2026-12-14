// 功能：实现 rtw_tim_map_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x14b9。
// 名称：rtw_tim_map_set
// 地址：0x41e0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_tim_map_set(int param_1,int param_2,uint param_3)

{
  if (param_3 >> 3 < (uint)*(byte *)(param_1 + 0x14b9)) {
    *(byte *)(param_2 + (param_3 >> 3)) =
         (byte)(1 << (param_3 & 7)) | *(byte *)(param_2 + (param_3 >> 3));
    return;
  }
  return;
}
