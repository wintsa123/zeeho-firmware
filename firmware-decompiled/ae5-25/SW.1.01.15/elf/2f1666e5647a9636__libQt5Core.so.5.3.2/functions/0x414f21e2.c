// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTime::isValid、FUN_414f5538、FUN_414f5570、CARRY4、FUN_414f21a6，操作全局量 LAB_414f2240，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f21e2
// 地址：0x414f21e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f21e2(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_24;
  uint *puStack_20;

  local_24 = *param_3;
  puStack_20 = param_3;
  iVar1 = QTime::isValid((QTime *)&local_24);
  if ((iVar1 == 0) && (iVar1 = FUN_414f5538(param_2), iVar1 != 0)) {
    local_24 = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = FUN_414f5538(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_414f5570(param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x1c) = 1;
    }
    uVar5 = 0;
    iVar1 = 0;
  }
  else {
    uVar5 = *param_2 - 0x253d8c;
    iVar1 = (param_2[1] - 1) + (uint)(0x253d8b < *param_2);
    *(undefined4 *)(param_1 + 0x1c) = 4;
  }
  iVar2 = QTime::isValid((QTime *)&local_24);
  if (iVar2 == 0) {
    uVar4 = 0;
    if (*param_3 != 0xffffffff) goto LAB_414f2240;
    uVar3 = *(uint *)(param_1 + 0x1c) | 2;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x1c) | 8;
    uVar4 = local_24;
    if (local_24 == 0xffffffff) {
      uVar4 = 0;
    }
  }
  *(uint *)(param_1 + 0x1c) = uVar3;
LAB_414f2240:
  uVar3 = (uint)((ulonglong)uVar5 * 86400000);
  *(uint *)(param_1 + 8) = uVar3 + uVar4;
  *(uint *)(param_1 + 0xc) =
       iVar1 * 86400000 + (int)((ulonglong)uVar5 * 86400000 >> 0x20) +
       ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar3,uVar4);
  FUN_414f21a6(param_1);
  return;
}
