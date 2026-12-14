// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x134、0xffffff9f、0xffff0fff。
// 名称：FUN_00094ee8
// 地址：0x94ee8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00094ee8(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_2 != (uint *)0x0) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x134);
    uVar2 = (uVar1 | 0xffffff9f) & *param_3;
    if (-1 < (int)(uVar1 << 0x14)) {
      uVar2 = uVar2 & 0xffff0fff;
    }
    if (-1 < (int)(uVar1 << 0x13)) {
      uVar2 = uVar2 & 0xfff8f7ff;
    }
    if (-1 < (int)(uVar1 << 0xc)) {
      uVar2 = uVar2 & 0xffefffff;
    }
    if (-1 < (int)(uVar1 << 0xb)) {
      uVar2 = uVar2 & 0xfff7ffff;
    }
    if ((uVar1 & 0xc) == 4) {
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar2 = uVar2 & 0xfffffff7 | 4;
      }
    }
    else if ((uVar1 & 0xc) != 8) {
      uVar2 = uVar2 & 0xfffffff3;
    }
    if ((uVar2 & 0xc) == 0) {
      uVar2 = uVar2 & 0xffffffbf;
    }
    if ((uVar1 & 0x700) == 0) {
      uVar2 = uVar2 & 0xffffff7f;
    }
    if (-1 < (int)(uVar1 << 0x18)) {
      uVar2 = uVar2 & 0xfffff8ff;
    }
    *param_3 = uVar2;
  }
  return;
}
