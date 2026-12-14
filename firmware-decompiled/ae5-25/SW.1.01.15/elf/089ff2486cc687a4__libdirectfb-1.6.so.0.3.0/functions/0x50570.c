// 功能：实现 dfb_input_device_get_state：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：dfb_input_device_get_state
// 地址：0x50570
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_input_device_get_state(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(iVar3 + 0x8c);
  uVar2 = *(undefined4 *)(iVar3 + 0x90);
  uVar4 = *(undefined4 *)(iVar3 + 0x94);
  *param_2 = *(undefined4 *)(iVar3 + 0x88);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar4;
  return 0;
}
