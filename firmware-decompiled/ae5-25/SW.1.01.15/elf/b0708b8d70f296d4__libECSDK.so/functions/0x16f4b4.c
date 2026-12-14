// 功能：实现 aevent_findABuffer：查询、读取或获取所需数据；调用 ecMap_find、AEventItem_assign，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：aevent_findABuffer
// 地址：0x16f4b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 aevent_findABuffer(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = ecMap_find(*(undefined4 *)(param_1 + 0x1c));
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) != 1)) {
    return 0;
  }
  AEventItem_assign(param_3,*(undefined4 *)(iVar1 + 4));
  return 1;
}
