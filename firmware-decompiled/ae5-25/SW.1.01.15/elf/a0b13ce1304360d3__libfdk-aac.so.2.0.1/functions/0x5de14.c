// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 DAT_000bb79c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005de14
// 地址：0x5de14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005de14(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = 96000;
  uVar3 = 0;
  puVar2 = &DAT_000bb79c;
  while ((param_2 != uVar1 && (uVar3 = uVar3 + 1, uVar3 != 0xf))) {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
  }
  if (param_1 != (uint *)0x0) {
    uVar1 = param_1[1];
    if (uVar1 + 4 < 0x20) {
      param_1[1] = uVar1 + 4;
      *param_1 = uVar3 & 0xf | *param_1 << 4;
    }
    else {
      FUN_00099f5c(param_1 + 2,
                   (uVar3 & 0xf) >> (uVar1 - 0x1c & 0xff) | *param_1 << (0x20 - uVar1 & 0xff),0x20);
      *param_1 = uVar3 & 0xf;
      param_1[1] = uVar1 - 0x1c;
    }
    if (uVar3 == 0xf) {
      uVar1 = param_1[1];
      if (uVar1 + 0x18 < 0x20) {
        param_1[1] = uVar1 + 0x18;
        *param_1 = param_2 & 0xffffff | *param_1 << 0x18;
      }
      else {
        FUN_00099f5c(param_1 + 2,
                     (param_2 & 0xffffff) >> (uVar1 - 8 & 0xff) | *param_1 << (0x20 - uVar1 & 0xff),
                     0x20);
        *param_1 = param_2 & 0xffffff;
        param_1[1] = uVar1 - 8;
      }
    }
  }
  return;
}
