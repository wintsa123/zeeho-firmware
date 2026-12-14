// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00011044_1、LAB_00010d04_1，读写参数对象字段，使用常量 0x10000、0x10fa9。
// 名称：FUN_00010d14
// 地址：0x10d14
// 组件：libidirectfbimageprovider_jpeg.so
// 反编译器：Ghidra 12.2

void FUN_00010d14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,0,0x2c,(code *)**(undefined4 **)(param_1 + 4),param_4);
  pcVar3 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  uVar2 = (*pcVar3)(param_1,0,0x10000);
  puVar1[8] = param_2;
  puVar1[9] = param_3;
  puVar1[4] = &LAB_00011044_1;
  puVar1[2] = &LAB_00010d04_1;
  puVar1[3] = 0x10fa9;
  puVar1[10] = 0;
  puVar1[7] = uVar2;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[5] = jpeg_resync_to_restart;
  puVar1[6] = &DAT_00010d11;
  return;
}
