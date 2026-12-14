// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41af7c32、qstrcmp、FUN_41adc2cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af98c4
// 地址：0x41af98c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af98c4(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int local_30;
  int local_2c [2];

  iVar3 = param_2;
  while( true ) {
    iVar4 = *param_1;
    iVar1 = iVar3 * 4;
    if ((param_3 + -1) / 2 <= iVar3) break;
    iVar1 = (iVar3 + 1) * 2;
    local_30 = iVar4 + (iVar3 + 1) * 8;
    iVar2 = iVar1 + -1;
    local_2c[0] = iVar4 + iVar2 * 4;
    iVar4 = FUN_41af7c32(&local_30,(QByteArray *)local_2c);
    if (iVar4 != 0) {
      iVar1 = iVar2;
    }
    iVar4 = *param_1;
    uVar5 = *(undefined4 *)(iVar4 + iVar3 * 4);
    *(undefined4 *)(iVar4 + iVar3 * 4) = *(undefined4 *)(iVar4 + iVar1 * 4);
    *(undefined4 *)(iVar4 + iVar1 * 4) = uVar5;
    iVar3 = iVar1;
  }
  if ((-1 < param_3 << 0x1f) && (iVar3 == (param_3 + -2) / 2)) {
    uVar5 = *(undefined4 *)(iVar4 + iVar1);
    iVar3 = iVar3 * 2 + 1;
    *(undefined4 *)(iVar4 + iVar1) = *(undefined4 *)(iVar4 + iVar3 * 4);
    *(undefined4 *)(iVar4 + iVar3 * 4) = uVar5;
  }
  local_2c[0] = *param_4;
  iVar1 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
  *param_4 = &QArrayData::shared_null;
  while( true ) {
    iVar2 = iVar1 >> 1;
    puVar6 = (undefined4 *)(iVar4 + iVar3 * 4);
    if ((iVar3 <= param_2) ||
       (iVar1 = qstrcmp((QByteArray *)(iVar4 + iVar2 * 4),(QByteArray *)local_2c), -1 < iVar1))
    break;
    uVar5 = *(undefined4 *)(iVar4 + iVar3 * 4);
    *(undefined4 *)(iVar4 + iVar3 * 4) = *(undefined4 *)(iVar4 + iVar2 * 4);
    *(undefined4 *)(iVar4 + iVar2 * 4) = uVar5;
    iVar1 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
    iVar3 = iVar2;
  }
  uVar5 = *puVar6;
  *puVar6 = local_2c[0];
  local_2c[0] = uVar5;
  FUN_41adc2cc((QByteArray *)local_2c);
  return;
}
