// 功能：实现 isSequential：检查条件或比较数据并返回判断结果；调用 QFileDevice::isSequential，根据条件分支处理，返回处理结果。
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
