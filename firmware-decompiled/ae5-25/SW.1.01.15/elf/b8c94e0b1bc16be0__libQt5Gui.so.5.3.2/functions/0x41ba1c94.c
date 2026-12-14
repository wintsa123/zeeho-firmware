// 功能：实现 processCurrentSubpath：解析输入并执行相应处理流程；调用 QStroker::processCurrentSubpath、FUN_41ba20c6、FUN_41ba23a6、joinPoints，根据条件分支处理，返回处理结果。
// 名称：processCurrentSubpath
// 地址：0x41ba1c94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::processCurrentSubpath() */

void __thiscall QStroker::processCurrentSubpath(QStroker *this)

{
  byte bVar1;
  int iVar2;
  QStroker *local_40;
  undefined4 local_3c;
  QStroker *pQStack_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_40 = this + 4;
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_30 = 0;
  local_34 = *(int *)(this + 8) + -1;
  local_20 = 0;
  pQStack_38 = local_40;
  uStack_1c = uStack_2c;
  uStack_18 = uStack_28;
  uStack_14 = uStack_24;
  bVar1 = FUN_41ba20c6(&local_40,this,0,&local_30);
  iVar2 = FUN_41ba23a6(&pQStack_38,this,bVar1 ^ 1,&local_20);
  if (iVar2 == 0) {
    joinPoints(*(undefined4 *)(*(int *)(this + 0xc) + 4),*(undefined4 *)(*(int *)(this + 0xc) + 8),
               this,&local_30,*(undefined4 *)(this + 0x40));
  }
  return;
}
