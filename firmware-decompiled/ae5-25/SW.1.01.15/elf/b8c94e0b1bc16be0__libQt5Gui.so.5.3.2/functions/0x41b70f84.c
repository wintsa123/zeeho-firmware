// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、powf、FUN_41ad8038、FUN_41b70f20，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b70f84
// 地址：0x41b70f84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b70f84(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint in_fpscr;
  float fVar7;

  iVar4 = 0;
  puVar5 = (undefined4 *)(param_2 + 0x200);
  do {
    iVar3 = iVar4 + 1;
    fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = powf(fVar7 / 255.0,2.31);
    uVar2 = FUN_41ad8038(fVar7 * 2047.0);
    *puVar5 = uVar2;
    iVar4 = iVar3;
    puVar5 = puVar5 + 1;
  } while (iVar3 != 0x100);
  iVar4 = 0;
  puVar6 = (undefined1 *)(param_2 + 0x600);
  do {
    iVar3 = iVar4 + 1;
    fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = powf(fVar7 / 2047.0,0.43290043);
    uVar1 = FUN_41ad8038(fVar7 * 255.0);
    *puVar6 = uVar1;
    iVar4 = iVar3;
    puVar6 = puVar6 + 1;
  } while (iVar3 != 0x800);
  FUN_41b70f20(param_1,param_2);
  return param_2;
}
