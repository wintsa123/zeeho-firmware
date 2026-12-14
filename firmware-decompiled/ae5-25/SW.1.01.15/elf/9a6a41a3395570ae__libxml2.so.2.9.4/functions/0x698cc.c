// 功能：实现 valuePop：处理相关业务逻辑；调用 xmlXPathErr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：valuePop
// 地址：0x698cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 valuePop(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x14), iVar3 < 1)) {
    return 0;
  }
  if (iVar3 <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return 0;
  }
  iVar2 = iVar3 + -1;
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 == 0) {
    iVar4 = *(int *)(param_1 + 0x1c);
    uVar1 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x1c);
    uVar1 = *(undefined4 *)(iVar4 + (iVar3 + 0x3ffffffe) * 4);
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(iVar4 + iVar2 * 4);
  *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
  return uVar1;
}
