// 功能：实现 xmlBufEnd：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe，返回处理结果。
// 名称：xmlBufEnd
// 地址：0x82530
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlBufEnd(int *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if ((param_1 == (int *)0x0) || (param_1[8] != 0)) {
    return 0;
  }
  uVar1 = param_1[2];
  bVar3 = uVar1 <= (uint)param_1[6];
  if (param_1[6] != uVar1) {
    bVar3 = 0x7ffffffe < uVar1;
  }
  if (!bVar3) {
    param_1[6] = uVar1;
  }
  uVar2 = param_1[1];
  uVar1 = param_1[5];
  bVar3 = uVar2 <= uVar1;
  if (uVar1 != uVar2) {
    bVar3 = 0x7ffffffe < uVar2;
  }
  if (!bVar3) {
    param_1[5] = uVar2;
  }
  if (!bVar3) {
    uVar1 = uVar2;
  }
  return *param_1 + uVar1;
}
