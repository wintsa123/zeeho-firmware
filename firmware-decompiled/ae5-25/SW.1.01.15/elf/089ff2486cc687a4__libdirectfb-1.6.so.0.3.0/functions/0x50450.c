// 功能：实现 dfb_input_device_get_keymap_entry：查询、读取或获取所需数据；调用 FUN_0004ed58，根据条件分支处理，读写参数对象字段。
// 名称：dfb_input_device_get_keymap_entry
// 地址：0x50450
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_input_device_get_keymap_entry(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)FUN_0004ed58();
  if (puVar1 == (undefined4 *)0x0) {
    return 0x192fa3a9;
  }
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  uVar4 = puVar1[3];
  *param_3 = *puVar1;
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  uVar2 = puVar1[5];
  uVar3 = puVar1[6];
  param_3[4] = puVar1[4];
  param_3[5] = uVar2;
  param_3[6] = uVar3;
  return 0;
}
