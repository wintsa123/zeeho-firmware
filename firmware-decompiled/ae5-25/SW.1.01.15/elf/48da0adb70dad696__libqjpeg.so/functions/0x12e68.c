// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::read、QBuffer::data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012e68
// 地址：0x12e68
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012e68(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  piVar3 = *(int **)(param_1 + 0x18);
  piVar5 = piVar3 + 0x408;
  if (*piVar5 == 0) {
    *piVar3 = (int)(piVar3 + 8);
    uVar9 = QIODevice::read((char *)piVar3[7],0x1000);
  }
  else {
    piVar1 = (int *)QBuffer::data();
    iVar4 = *piVar1;
    iVar6 = *(int *)(iVar4 + 0xc);
    iVar2 = (**(code **)(*(int *)*piVar5 + 0x3c))();
    *piVar3 = iVar4 + iVar6 + iVar2;
    piVar1 = (int *)QBuffer::data();
    uVar7 = *(uint *)(*piVar1 + 4);
    uVar9 = (**(code **)(*(int *)*piVar5 + 0x3c))();
    piVar5 = (int *)piVar3[7];
    pcVar8 = *(code **)(*piVar5 + 0x44);
    uVar9 = CONCAT44((((int)uVar7 >> 0x1f) - (int)((ulonglong)uVar9 >> 0x20)) -
                     (uint)(uVar7 < (uint)uVar9),uVar7 - (uint)uVar9);
    uVar10 = QBuffer::data();
    iVar2 = *(int *)(*(int *)uVar10 + 4);
    (*pcVar8)(piVar5,(int)((ulonglong)uVar10 >> 0x20),iVar2,iVar2 >> 0x1f);
  }
  if ((int)((ulonglong)uVar9 >> 0x20) < (int)(uint)((int)uVar9 == 0)) {
    *piVar3 = (int)(piVar3 + 8);
    *(undefined2 *)(piVar3 + 8) = 0xd9ff;
    piVar3[1] = 2;
  }
  else {
    piVar3[1] = (int)uVar9;
  }
  return 1;
}
