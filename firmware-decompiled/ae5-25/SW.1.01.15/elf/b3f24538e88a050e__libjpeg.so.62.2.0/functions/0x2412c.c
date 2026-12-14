// 功能：实现 jpeg_finish_output：处理相关业务逻辑；操作全局量 LAB_00024168，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：jpeg_finish_output
// 地址：0x2412c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 jpeg_finish_output(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (iVar2 - 0xcdU < 2) {
    if (param_1[0x10] != 0) {
      (**(code **)(param_1[0x69] + 4))();
      param_1[5] = 0xd0;
      goto LAB_00024168;
    }
  }
  else if (iVar2 == 0xd0) goto LAB_00024168;
  puVar1 = (undefined4 *)*param_1;
  puVar1[5] = 0x14;
  puVar1[6] = iVar2;
  (*(code *)*puVar1)(param_1);
  if (param_1[0x24] <= param_1[0x26]) {
    do {
      if (((undefined4 *)param_1[0x6d])[5] != 0) break;
      iVar2 = (**(code **)param_1[0x6d])(param_1);
      if (iVar2 == 0) {
        return 0;
      }
LAB_00024168:
    } while (param_1[0x24] <= param_1[0x26]);
  }
  param_1[5] = 0xcf;
  return 1;
}
