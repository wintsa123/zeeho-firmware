// 功能：功能未能确认；可见将 param_2 写入 this 偏移 0x34 处的操作。
// 名称：processCommands
// 地址：0x41ba6a34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterReplayer::processCommands(QPaintBuffer const&, QPainter*, int, int) */

void __thiscall
QPainterReplayer::processCommands
          (QPainterReplayer *this,QPaintBuffer *param_1,QPainter *param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(QPainter **)(this + 0x34) = param_2;
  *(undefined4 *)(this + 4) = uVar1;
  for (; param_3 < param_4; param_3 = param_3 + 1) {
    (**(code **)(*(int *)this + 8))
              (this,*(int *)(*(int *)(this + 4) + 0x10) +
                    *(int *)(*(int *)(*(int *)(this + 4) + 0x10) + 0xc) + param_3 * 0x10);
  }
  return;
}
