// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7defe、QTransform::type、FUN_41b8016e、FUN_41aee078、FUN_41b802aa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b803d0
// 地址：0x41b803d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b803d0(int param_1,int param_2,int *param_3,QTransform *param_4)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  QTransform aQStack_70 [44];
  QTransform aQStack_44 [44];

  iVar5 = *param_3;
  if (1 < *(uint *)(iVar5 + 4)) {
    iVar2 = FUN_41b7defe(*(undefined4 *)(param_1 + 8));
    bVar3 = *(byte *)(iVar2 + 0x22c);
    iVar5 = QTransform::type((QTransform *)(iVar5 + 0x18));
    uVar4 = (bVar3 & 0x1f) >> 4;
    if (iVar5 < 1) {
      iVar5 = QTransform::type(param_4);
      if (iVar5 < 2) {
        *(undefined4 *)(param_2 + 0x20) = 0;
        *(undefined4 *)(param_2 + 0x1c) = 0x3f800000;
        *(undefined4 *)(param_2 + 0x24) = 0;
        *(undefined4 *)(param_2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x2c) = 0x3f800000;
        *(undefined4 *)(param_2 + 0x30) = 0;
        *(undefined4 *)(param_2 + 0x34) = 0x3f800000;
        *(float *)(param_2 + 0x38) = -*(float *)(param_4 + 0x10);
        *(float *)(param_2 + 0x3c) = -*(float *)(param_4 + 0x14);
        uVar1 = QTransform::type(param_4);
        *(char *)(param_2 + 0x47) = (char)uVar4;
        *(undefined1 *)(param_2 + 0x45) = uVar1;
        fVar6 = *(float *)(param_4 + 0x10);
        if (fVar6 < 0.0) {
          fVar6 = -fVar6;
        }
        if (10000.0 <= fVar6) {
          bVar3 = 0;
        }
        else {
          fVar6 = *(float *)(param_4 + 0x14);
          if (fVar6 < 0.0) {
            fVar6 = -fVar6;
          }
          if (fVar6 < 10000.0) {
            bVar3 = 1;
          }
          else {
            bVar3 = 0;
          }
        }
        *(byte *)(param_2 + 0x46) = *(byte *)(param_2 + 0x46) & 0xfe | bVar3;
        FUN_41b8016e(param_2);
        return;
      }
    }
    else {
      FUN_41aee078(aQStack_70,*param_3 + 0x18);
      param_4 = aQStack_44;
      QTransform::operator*(param_4,aQStack_70);
    }
    FUN_41b802aa(param_2,param_4,uVar4);
  }
  return;
}
