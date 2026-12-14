// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000301d0，读写参数对象字段，返回处理结果。
// 名称：FUN_00018094
// 地址：0x18094
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018094(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar2 = *(undefined4 **)(param_1 + 0x58);
  *param_3 = (uint)(DAT_000301d0 == 0);
  uVar4 = puVar2[1];
  uVar3 = puVar2[2];
  uVar1 = puVar2[3];
  *param_2 = *puVar2;
  param_2[1] = uVar4;
  param_2[2] = uVar3;
  param_2[3] = uVar1;
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(puVar2 + 4);
  return 0;
}
