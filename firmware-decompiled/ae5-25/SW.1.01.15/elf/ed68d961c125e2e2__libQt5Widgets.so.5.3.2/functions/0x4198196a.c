// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41980f64、QHashData::firstNode、VectorSignedToFloat、FUN_41981f2a、FUN_41981f6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4198196a
// 地址：0x4198196a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_4198196a(int param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  int aiStack_24 [2];

  fVar3 = 0.0;
  FUN_41980f64(param_1,0);
  aiStack_24[0] = 0;
  aiStack_24[0] = QHashData::firstNode((QHashData *)**(undefined4 **)(param_1 + 8));
  while( true ) {
    if (aiStack_24[0] == **(int **)(param_1 + 8)) break;
    if ((*(float **)(aiStack_24[0] + 8))[1] == -NAN) {
      fVar3 = fVar3 + *(float *)(aiStack_24[0] + 0xc) * **(float **)(aiStack_24[0] + 8);
    }
    else {
      fVar1 = (float)VectorSignedToFloat(0xffffffff,(byte)(in_fpscr >> 0x16) & 3);
      FUN_41981f2a(fVar1 * *(float *)(aiStack_24[0] + 0xc),param_1,0);
    }
    FUN_41981f6c(aiStack_24);
  }
  FUN_419818b8(param_1);
  FUN_41981754(param_1);
  fVar1 = (float)FUN_41981f18(param_1,0,*(int *)(param_1 + 0x10) + -1);
  fVar2 = (float)VectorSignedToFloat(1,(byte)(in_fpscr >> 0x16) & 3);
  return fVar3 + fVar2 * fVar1;
}
