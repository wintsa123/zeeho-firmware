// 功能：功能未能确认；可见函数指针操作。
// 名称：isSequential
// 地址：0x41555b54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::isSequential() const */

void __thiscall QFileDevice::isSequential(QFileDevice *this)

{
  if (*(int **)(*(int *)(this + 4) + 0x80) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41555b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x80) + 0x24))();
  return;
}
