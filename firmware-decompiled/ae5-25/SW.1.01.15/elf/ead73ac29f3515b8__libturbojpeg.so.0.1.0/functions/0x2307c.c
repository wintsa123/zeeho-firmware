// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00022fc0_1、DAT_00023079，根据条件分支处理，读写参数对象字段，使用常量 0x1000。
// 名称：FUN_0002307c
// 地址：0x2307c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002307c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)param_1[6];
  if (puVar4 == (undefined4 *)0x0) {
    iVar1 = (**(code **)param_1[1])(param_1,0,0x28);
    pcVar3 = *(code **)param_1[1];
    param_1[6] = iVar1;
    uVar2 = (*pcVar3)(param_1,0,0x1000);
    puVar4 = (undefined4 *)param_1[6];
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
  }
  else if ((undefined1 *)puVar4[2] != &LAB_00022fc0_1) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x17;
    (*(code *)*puVar4)();
    puVar4 = (undefined4 *)param_1[6];
  }
  *(undefined8 *)(puVar4 + 2) = 0x2302500022fc1;
  *(undefined8 *)(puVar4 + 4) = 0x2bf4500022ff5;
  puVar4[6] = &DAT_00023079;
  puVar4[7] = param_2;
  *puVar4 = 0;
  puVar4[1] = 0;
  return;
}
