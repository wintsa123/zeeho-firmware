// 功能：实现 finishChange：处理相关业务逻辑；调用 QWidgetLineControl::finishChange、FUN_4186e0fe、FUN_4186dff2、internalSetText、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：finishChange
// 地址：0x4190ff1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::finishChange(int, bool, bool) */

byte __thiscall
QWidgetLineControl::finishChange(QWidgetLineControl *this,int param_1,bool param_2,bool param_3)

{
  QWidgetLineControl QVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QWidgetLineControl *local_20;
  int local_1c;

  local_20 = this;
  local_1c = param_1;
  if ((int)((uint)(byte)this[0x24] << 0x19) < 0) {
    QVar1 = this[0x25];
    this[0x25] = (QWidgetLineControl)((byte)QVar1 | 1);
    iVar2 = FUN_4186e0fe(this + 0x54,(uint)(byte)this[0x24] << 0x19,param_2);
    if (iVar2 != 0) {
      local_20 = *(QWidgetLineControl **)(this + 8);
      FUN_4186dff2();
      local_1c = *(int *)(this + 0x14);
      piVar3 = (int *)FUN_4186e0fe(this + 0x54);
      iVar2 = (**(code **)(*piVar3 + 0x30))(piVar3,&local_20,&local_1c);
      this[0x25] = (QWidgetLineControl)((byte)this[0x25] & 0xfe | iVar2 != 0);
      if ((int)((uint)(iVar2 != 0) << 0x1f) < 0) {
        iVar2 = ::operator==((QString *)(this + 8),(QString *)&local_20);
        if (iVar2 == 0) {
          internalSetText(this,(QString *)&local_20,local_1c,false);
          FUN_4186e0ca(&local_20);
          return 1;
        }
        *(int *)(this + 0x14) = local_1c;
      }
      FUN_4186e0ca(&local_20);
    }
    if (((-1 < param_1) && (((byte)QVar1 & 1) != 0)) && (((byte)this[0x25] & 1) == 0)) {
      if (*(int *)(*(int *)(this + 0x40) + 0xc) != *(int *)(*(int *)(this + 0x40) + 8)) {
        return (byte)this[0x25] & 1;
      }
      internalUndo(this,param_1);
      FUN_419110a4(this + 0x78,*(undefined4 *)(this + 0x74));
      iVar4 = *(int *)(this + 0x74);
      iVar2 = iVar4;
      if (iVar4 < *(int *)(this + 0x70)) {
        iVar2 = -1;
      }
      if (iVar4 < *(int *)(this + 0x70)) {
        *(int *)(this + 0x70) = iVar2;
      }
      *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfebf | 0x100;
    }
    updateDisplayText(this,false);
    if ((int)((uint)(byte)this[0x24] << 0x19) < 0) {
      this[0x24] = (QWidgetLineControl)((byte)this[0x24] & 0xbf);
      FUN_418e36f4((QString *)&local_1c,this);
      if (param_3) {
        textEdited(this,(QString *)&local_1c);
      }
      textChanged(this,(QString *)&local_1c);
      FUN_4186e0ca((QString *)&local_1c);
    }
  }
  if ((char)this[0x24] < '\0') {
    this[0x24] = (QWidgetLineControl)((byte)this[0x24] & 0x7f);
    selectionChanged(this);
  }
  if (*(int *)(this + 0x14) == *(int *)(this + 0x3c)) {
    updateMicroFocus(this);
  }
  emitCursorPositionChanged(this);
  return 1;
}
