// 功能：实现 rtw_get_mgntframe_raid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_get_mgntframe_raid
// 地址：0x961a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_get_mgntframe_raid(int param_1,uint param_2)

{
  int iVar1;

  if (*(byte *)(*(int *)(param_1 + 0x14) + 1) < 3) {
    iVar1 = (param_2 & 1) + 5;
  }
  else {
    iVar1 = (param_2 & 1) + 7;
  }
  return iVar1;
}
