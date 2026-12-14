// 功能：实现 WebRtcSpl_ComplexBitReverse：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_ComplexBitReverse
// 地址：0x27a08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ComplexBitReverse(int param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  uVar3 = 0;
  iVar2 = 1 << (param_2 & 0xff);
  iVar6 = iVar2 + -1;
  for (iVar4 = 1; iVar4 <= iVar6; iVar4 = iVar4 + 1) {
    iVar5 = iVar2;
    do {
      iVar5 = iVar5 >> 1;
    } while (iVar6 < (int)(uVar3 + iVar5));
    uVar3 = (uVar3 & iVar5 - 1U) + iVar5;
    if (iVar4 < (int)uVar3) {
      uVar1 = *(undefined2 *)(param_1 + iVar4 * 4);
      iVar5 = uVar3 * 4 + 2;
      *(undefined2 *)(param_1 + iVar4 * 4) = *(undefined2 *)(param_1 + uVar3 * 4);
      *(undefined2 *)(param_1 + uVar3 * 4) = uVar1;
      uVar1 = *(undefined2 *)(param_1 + 2 + iVar4 * 4);
      *(undefined2 *)(param_1 + 2 + iVar4 * 4) = *(undefined2 *)(param_1 + iVar5);
      *(undefined2 *)(param_1 + iVar5) = uVar1;
    }
  }
  return;
}
