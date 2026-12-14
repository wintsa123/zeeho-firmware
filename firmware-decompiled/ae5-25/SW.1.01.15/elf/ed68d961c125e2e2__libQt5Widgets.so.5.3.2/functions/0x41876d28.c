// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::boundingRect、FUN_41876b0e、QRegion::QRegion、QRegion::~QRegion、FUN_41876ce0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41876d28
// 地址：0x41876d28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41876d28(int param_1,int param_2,QRegion *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int local_44 [2];
  undefined4 local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  if (((param_2 != 0) &&
      (iVar3 = *(int *)(param_2 + 4), -1 < (int)((uint)*(byte *)(iVar3 + 0xfe) << 0x1c))) &&
     (bVar1 = *(byte *)(*(int *)(param_2 + 0x14) + 0xe), (bVar1 & 4) == 0)) {
    local_44[0] = param_2;
    if (*(int *)(iVar3 + 0x68) == 0) {
      QRegion::operator=((QRegion *)(iVar3 + 0x70),param_3);
    }
    else {
      QRegion::boundingRect();
      FUN_41876b0e(auStack_28,iVar3,auStack_38);
      QRegion::QRegion((QRegion *)&local_3c,auStack_28,bVar1 & 4);
      uVar2 = *(undefined4 *)(iVar3 + 0x70);
      *(undefined4 *)(iVar3 + 0x70) = local_3c;
      local_3c = uVar2;
      QRegion::~QRegion((QRegion *)&local_3c);
    }
    FUN_41876ce0(param_1 + 0x10,local_44);
    *(byte *)(iVar3 + 0xfe) = *(byte *)(iVar3 + 0xfe) | 8;
  }
  return;
}
