// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QTransform::QTransform，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b863ba
// 地址：0x41b863ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_41b863ba(QTransform *param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  iVar1 = *(int *)(param_2 + 8);
  if ((int)((uint)*(byte *)(iVar1 + 0xe8) << 0x1e) < 0) {
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xdc),(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xcc),(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xd0),(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xd8),(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 200),(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xd4),(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xc4),(byte)(in_fpscr >> 0x16) & 3);
    QTransform::QTransform
              (param_1,fVar4 / fVar7,0.0,0.0,fVar5 / fVar8,fVar2 - fVar9 * (fVar4 / fVar7),
               fVar3 - fVar6 * (fVar5 / fVar8));
  }
  else {
    QTransform::QTransform(param_1);
  }
  return param_1;
}
