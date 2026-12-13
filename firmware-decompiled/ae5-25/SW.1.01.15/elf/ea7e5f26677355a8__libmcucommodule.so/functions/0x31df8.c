// 功能：功能未能确认；可见对 QArrayData::allocate、reallocData 的调用。
// 名称：FUN_00031df8
// 地址：0x31df8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_00031df8(QVector<unsigned_char> *param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint *puVar2;

  puVar2 = *(uint **)param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      uVar1 = QArrayData::allocate(1,4,0,2);
      *(undefined4 *)param_1 = uVar1;
    }
    else {
      QVector<unsigned_char>::reallocData(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
    }
  }
  *(undefined1 *)(*(int *)param_1 + param_2 + *(int *)(*(int *)param_1 + 0xc)) = param_3;
  return;
}
