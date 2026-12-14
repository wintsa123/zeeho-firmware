// 功能：实现 permissions：处理相关业务逻辑；调用 QFileDevice::permissions，返回处理结果，反编译提示：通过 *piVar2 + 0x54 处的函数指针间接调用。
// 名称：permissions
// 地址：0x41555bf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::permissions() const */

undefined2 QFileDevice::permissions(void)

{
  undefined2 uVar1;
  int in_r0;
  int *piVar2;

  piVar2 = (int *)(**(code **)(**(int **)(in_r0 + 4) + 0x14))();
  uVar1 = (**(code **)(*piVar2 + 0x54))(piVar2,0xffff);
  return uVar1;
}
