// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 QFileDevice::size、FUN_415568ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：size
// 地址：0x4155613e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::size() const */

void __thiscall QFileDevice::size(QFileDevice *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;

  piVar3 = *(int **)(this + 4);
  iVar1 = FUN_415568ca(piVar3);
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*piVar3 + 0x14))(piVar3);
    uVar4 = (**(code **)(*piVar2 + 0x18))();
    *(undefined8 *)(piVar3 + 0x28) = uVar4;
  }
  return;
}
