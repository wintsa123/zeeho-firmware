// 功能：二维码掩码函数 Mask_mask0：按 QR 数据区坐标计算 (i+j)%2==0 时将非功能模块字节取反，返回统计的暗模块数(按位累加)。
// 名称：FUN_001795f0
// 地址：0x1795f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_001795f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = 0;
  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    iVar2 = 0;
    do {
      uVar3 = (uint)*(byte *)(param_2 + iVar2);
      if (-1 < *(char *)(param_2 + iVar2)) {
        uVar3 = (~(iVar4 + iVar2) & 1U ^ (int)*(char *)(param_2 + iVar2)) & 0xff;
      }
      *(char *)(param_3 + iVar2) = (char)uVar3;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + (uVar3 & 1);
    } while (param_1 != iVar2);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return iVar1;
}
