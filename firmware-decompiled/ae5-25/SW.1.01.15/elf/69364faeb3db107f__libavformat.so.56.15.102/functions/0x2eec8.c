// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、CARRY4，包含循环遍历，返回处理结果。
// 名称：FUN_0002eec8
// 地址：0x2eec8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_0002eec8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = 0;
  iVar5 = 0;
  do {
    uVar2 = avio_r8(param_1);
    uVar1 = uVar3 >> 0x19;
    uVar4 = uVar3 * 0x80;
    uVar3 = uVar4 + (uVar2 & 0x7f);
    iVar5 = (iVar5 << 7 | uVar1) + (uint)CARRY4(uVar4,uVar2 & 0x7f);
  } while ((int)(uVar2 << 0x18) < 0);
  return CONCAT44(iVar5,uVar3);
}
