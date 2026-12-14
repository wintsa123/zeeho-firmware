// 功能：实现 internalRedo：处理相关业务逻辑；调用 QWidgetLineControl::internalRedo、isRedoAvailable、FUN_41910d7e、FUN_419110d4、QString::insert，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：internalRedo
// 地址：0x41910c30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::internalRedo() */

void __thiscall QWidgetLineControl::internalRedo(QWidgetLineControl *this)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;

  iVar3 = isRedoAvailable(this);
  if (iVar3 == 0) {
    return;
  }
  FUN_41910d7e(this);
  while (*(int *)(this + 0x74) < *(int *)(*(int *)(this + 0x78) + 4)) {
    *(int *)(this + 0x74) = *(int *)(this + 0x74) + 1;
    pbVar4 = (byte *)FUN_419110d4(this + 0x78);
    switch(*pbVar4 & 0xf) {
    case 1:
      QString::insert(this + 8,*(undefined4 *)(pbVar4 + 4),*(undefined2 *)(pbVar4 + 2));
      iVar3 = *(int *)(pbVar4 + 4) + 1;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
      QString::remove((int)(this + 8),*(int *)(pbVar4 + 4));
    case 0:
    case 6:
      *(undefined4 *)(this + 0x7c) = *(undefined4 *)(pbVar4 + 8);
      *(undefined4 *)(this + 0x80) = *(undefined4 *)(pbVar4 + 0xc);
      iVar3 = *(int *)(pbVar4 + 4);
      break;
    default:
      goto switchD_41910c80_default;
    }
    *(int *)(this + 0x14) = iVar3;
switchD_41910c80_default:
    if (*(int *)(this + 0x74) < *(int *)(*(int *)(this + 0x78) + 4)) {
      pbVar5 = (byte *)FUN_419110d4(this + 0x78);
      bVar1 = *pbVar4;
      bVar2 = *pbVar5;
      if ((((((bVar2 ^ bVar1) & 0xf) != 0) && ((bVar1 & 0xf) < 4)) && ((bVar2 & 0xf) != 0)) &&
         (((bVar2 & 0xf) < 4 || ((bVar1 & 0xf) == 0)))) break;
    }
  }
  this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 0x40);
  emitCursorPositionChanged(this);
  return;
}
