// 功能：实现 actualSize：检查条件或比较数据并返回判断结果；调用 QIcon::actualSize、FUN_41affe4c、NAN、FUN_41b01cdc、FUN_41afffe4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：actualSize
// 地址：0x41b000b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::actualSize(QWindow*, QSize const&, QIcon::Mode, QIcon::State) const */

undefined4 *
QIcon::actualSize(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float fVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [12];

  if (*param_2 == 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    fVar8 = (float)FUN_41affe4c(param_3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
    uVar7 = uVar1 | (uint)NAN(fVar8) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
      piVar5 = *(int **)*param_2;
      (**(code **)(*piVar5 + 0xc))(param_1,piVar5,param_4,param_5,param_6);
    }
    else {
      piVar5 = *(int **)*param_2;
      pcVar6 = *(code **)(*piVar5 + 0xc);
      FUN_41b01cdc(auStack_38,param_4);
      (*pcVar6)(&local_40,piVar5,auStack_38,param_5,param_6);
      fVar8 = (float)FUN_41afffe4(fVar8,*param_2,param_4,&local_40);
      fVar9 = (float)VectorSignedToFloat(local_40,(byte)(uVar7 >> 0x16) & 3);
      uVar3 = FUN_41ad8038(fVar9 / fVar8);
      fVar9 = (float)VectorSignedToFloat(local_3c,(byte)(uVar7 >> 0x16) & 3);
      uVar4 = FUN_41ad8038(fVar9 / fVar8);
      *param_1 = uVar3;
      param_1[1] = uVar4;
    }
  }
  return param_1;
}
