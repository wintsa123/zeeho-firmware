// 功能：实现 rtw_tim_map_clear：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x14b9。
// 名称：rtw_tim_map_clear
// 地址：0x41e34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_tim_map_clear(int param_1,int param_2,uint param_3)

{
  if (param_3 >> 3 < (uint)*(byte *)(param_1 + 0x14b9)) {
    *(byte *)(param_2 + (param_3 >> 3)) =
         *(byte *)(param_2 + (param_3 >> 3)) & ~(byte)(1 << (param_3 & 7));
  }
  return;
}
