// 功能：实现 right：处理相关业务逻辑；调用 QStringRef::right，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：right
// 地址：0x4150daa6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::right(int) const */

void QStringRef::right(int param_1)

{
  undefined4 *in_r1;
  int iVar1;
  uint in_r2;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar2 = in_r1[2];
  uVar4 = *in_r1;
  iVar1 = in_r1[1];
  uVar3 = uVar2;
  if (in_r2 < uVar2) {
    uVar3 = uVar2 - in_r2;
  }
  *(uint *)(param_1 + 8) = uVar3;
  if (in_r2 < uVar2) {
    iVar1 = iVar1 + in_r2;
  }
  *(undefined4 *)param_1 = uVar4;
  if (in_r2 < uVar2) {
    *(int *)(param_1 + 4) = iVar1;
  }
  else {
    *(int *)(param_1 + 4) = iVar1;
  }
  return;
}
