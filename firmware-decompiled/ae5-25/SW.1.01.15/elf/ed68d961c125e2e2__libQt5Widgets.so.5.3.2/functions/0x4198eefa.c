// 功能：功能未能确认；可见函数指针操作。
// 名称：update
// 地址：0x4198eefa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::update() */

void __thiscall QGraphicsEffect::update(QGraphicsEffect *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4198ed06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(*(int *)(this + 4) + 0x40) + 4) + 0x24))();
  return;
}
