// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、powf、FUN_41ad8038，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b70f20
// 地址：0x41b70f20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70f20(float param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;

  puVar2 = (undefined1 *)(param_2 + -1);
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 1;
    fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = powf(fVar6 / 255.0,param_1);
    uVar1 = FUN_41ad8038(fVar5 * 255.0);
    puVar2[1] = uVar1;
    fVar5 = powf(fVar6 / 255.0,1.0 / param_1);
    uVar1 = FUN_41ad8038(fVar5 * 255.0);
    puVar2[0x101] = uVar1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar4;
  } while (iVar4 != 0x100);
  return;
}
