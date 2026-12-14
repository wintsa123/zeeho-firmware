// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41986962、FUN_41986a0a、FUN_4186dff2、FUN_4198201c、QHashData::firstNode，根据条件分支处理，包含循环遍历。
// 名称：FUN_4198316a
// 地址：0x4198316a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198316a(float param_1,undefined4 param_2)

{
  QHashData *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  QHashData *local_38;
  int local_34;
  Node *local_30;
  QHashData *pQStack_2c;

  iVar4 = 0;
  do {
    iVar2 = FUN_41986962(param_2);
    if (iVar2 <= iVar4) {
      return;
    }
    puVar3 = (undefined4 *)FUN_41986a0a(param_2,iVar4);
    piVar5 = (int *)*puVar3;
    local_38 = (QHashData *)*piVar5;
    FUN_4186dff2(local_38 + 8);
    if (-1 < (int)((uint)(byte)local_38[0x20] << 0x1f)) {
      FUN_4198201c(&local_38);
    }
    pQVar1 = local_38;
    local_34 = 0;
    fVar6 = 0.0;
    local_30 = (Node *)QHashData::firstNode(local_38);
    pQStack_2c = pQVar1;
    while( true ) {
      if (local_34 != 0) break;
      if (local_30 == (Node *)pQStack_2c) break;
      fVar6 = fVar6 + *(float *)(local_30 + 0xc);
      local_30 = (Node *)QHashData::nextNode(local_30);
    }
    iVar4 = iVar4 + 1;
    local_34 = local_34 + 1;
    FUN_41981f3c(&local_38);
    piVar5[1] = (int)((float)piVar5[1] + fVar6 * param_1);
  } while( true );
}
