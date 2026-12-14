// 功能：实现 xmlBufResetInput：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ffffffe，返回处理结果。
// 名称：xmlBufResetInput
// 地址：0x82ef8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufResetInput(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if ((param_1 == (int *)0x0 || param_2 == 0) || (param_1[8] != 0)) {
    return 0xffffffff;
  }
  uVar1 = param_1[2];
  bVar4 = uVar1 <= (uint)param_1[6];
  if (param_1[6] != uVar1) {
    bVar4 = 0x7ffffffe < uVar1;
  }
  uVar3 = param_1[1];
  if (!bVar4) {
    param_1[6] = uVar1;
  }
  uVar1 = param_1[5];
  bVar4 = uVar3 <= uVar1;
  if (uVar1 != uVar3) {
    bVar4 = 0x7ffffffe < uVar3;
  }
  if (!bVar4) {
    param_1[5] = uVar3;
  }
  iVar2 = *param_1;
  if (!bVar4) {
    uVar1 = uVar3;
  }
  *(int *)(param_2 + 0xc) = iVar2;
  *(int *)(param_2 + 0x10) = iVar2;
  *(uint *)(param_2 + 0x14) = uVar1 + iVar2;
  return 0;
}
