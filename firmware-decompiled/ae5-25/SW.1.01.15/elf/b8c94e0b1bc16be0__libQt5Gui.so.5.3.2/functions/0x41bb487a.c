// 功能：实现 ensureColumnAndRowData：处理相关业务逻辑；调用 QGridLayoutEngine::ensureColumnAndRowData、rowCount、FUN_41bb386c、fillRowData、FUN_41bb39c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ensureColumnAndRowData
// 地址：0x41bb487a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::ensureColumnAndRowData(QGridLayoutRowData*, QGridLayoutBox*, float const*,
   float const*, Qt::Orientation, QAbstractLayoutStyleInfo const*) const */

void __thiscall
QGridLayoutEngine::ensureColumnAndRowData
          (QGridLayoutEngine *this,undefined4 param_1,QGridLayoutEngine *param_2,int param_3,
          int param_4,int param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;

  uVar1 = (uint)(param_6 == 2);
  iVar5 = uVar1 * 0x14;
  if (((this[uVar1 + 0xbd] == (QGridLayoutEngine)0x0) || (param_3 != 0)) || (param_4 != 0)) {
    uVar2 = rowCount(this,param_6);
    FUN_41bb386c(param_1,uVar2);
    fillRowData(this,param_1,param_3,param_4,param_6,param_7);
    FUN_41bb39c0(param_1,this + iVar5 + 0x18);
    uVar2 = rowCount(this,param_6);
    FUN_41bb24a8(&local_40,param_1,0,uVar2);
    *(undefined4 *)param_2 = local_40;
    *(undefined4 *)(param_2 + 4) = uStack_3c;
    *(undefined4 *)(param_2 + 8) = uStack_38;
    *(undefined4 *)(param_2 + 0xc) = uStack_34;
    *(undefined4 *)(param_2 + 0x10) = local_30;
    if ((param_3 == 0) && (param_4 == 0)) {
      uVar2 = *(undefined4 *)(param_2 + 4);
      uVar3 = *(undefined4 *)(param_2 + 8);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(this + uVar1 * 0x14 + 0x8c) = *(undefined4 *)param_2;
      *(undefined4 *)(this + uVar1 * 0x14 + 0x90) = uVar2;
      *(undefined4 *)(this + uVar1 * 0x14 + 0x94) = uVar3;
      *(undefined4 *)(this + uVar1 * 0x14 + 0x98) = uVar4;
      *(undefined4 *)(this + uVar1 * 0x14 + 0x9c) = *(undefined4 *)(param_2 + 0x10);
      this[uVar1 + 0xbd] = (QGridLayoutEngine)0x1;
    }
  }
  else if (param_2 != this + iVar5 + 0x8c) {
    uVar2 = *(undefined4 *)(this + iVar5 + 0x90);
    uVar3 = *(undefined4 *)(this + iVar5 + 0x94);
    uVar4 = *(undefined4 *)(this + iVar5 + 0x98);
    *(undefined4 *)param_2 = *(undefined4 *)(this + iVar5 + 0x8c);
    *(undefined4 *)(param_2 + 4) = uVar2;
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(undefined4 *)(param_2 + 0xc) = uVar4;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(this + iVar5 + 0x9c);
  }
  return;
}
