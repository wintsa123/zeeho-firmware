// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：FUN_415027d4
// 地址：0x415027d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415027d4(uint *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_1;
  if ((uVar2 & 7) == 0) {
    iVar1 = 0;
    if ((uVar2 & 0xffff) == 0) {
      uVar2 = uVar2 >> 0x10;
      iVar1 = 0x10;
    }
    if ((uVar2 & 0xff) == 0) {
      uVar2 = uVar2 >> 8;
      iVar1 = iVar1 + 8;
    }
    if ((uVar2 & 0xf) == 0) {
      uVar2 = uVar2 >> 4;
      iVar1 = iVar1 + 4;
    }
    if ((uVar2 & 3) == 0) {
      uVar2 = uVar2 >> 2;
      iVar1 = iVar1 + 2;
    }
    if (-1 < (int)(uVar2 << 0x1f)) {
      uVar2 = uVar2 >> 1;
      iVar1 = iVar1 + 1;
      if (uVar2 == 0) {
        return 0x20;
      }
    }
    *param_1 = uVar2;
    return iVar1;
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    return 0;
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    iVar1 = 1;
    *param_1 = uVar2 >> 1;
  }
  else {
    *param_1 = uVar2 >> 2;
    iVar1 = 2;
  }
  return iVar1;
}
