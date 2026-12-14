// 功能：实现 aevent_findInt32：查询、读取或获取所需数据；调用 ecMap_find，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：aevent_findInt32
// 地址：0x16f498
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 aevent_findInt32(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)ecMap_find(*(undefined4 *)(param_1 + 0x1c));
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[2] != 0) {
      return 0;
    }
    uVar2 = 1;
    *param_3 = *puVar1;
  }
  return uVar2;
}
