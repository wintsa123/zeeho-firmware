// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x201f800、0x13000、0x3000。
// 名称：FUN_4197f9fc
// 地址：0x4197f9fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197f9fc(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_2;
  if ((uVar2 & 0x201f800) == 0) {
    uVar1 = uVar2 & 0xff;
    if ((uVar1 == 3) || (uVar1 == 5)) {
      uVar2 = uVar2 | 0x13000;
    }
    else if (uVar1 == 0xb) {
      uVar2 = uVar2 | 0x3000;
    }
    else {
      if ((uVar1 != 1) && (uVar1 != 0x12)) {
        return;
      }
      uVar2 = uVar2 | 0xf000;
    }
    *param_2 = uVar2;
  }
  return;
}
