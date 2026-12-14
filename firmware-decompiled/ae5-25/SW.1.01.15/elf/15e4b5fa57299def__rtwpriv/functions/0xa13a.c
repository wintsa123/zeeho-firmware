// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2000、0x4000、0x8000，返回处理结果。
// 名称：FUN_0000a13a
// 地址：0xa13a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a13a(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == (uint *)0x0) {
    *param_1 = 0;
  }
  else {
    uVar1 = *param_2 & 0xf;
    if ((*param_2 & 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x2000;
    }
    if (uVar1 == 1) {
      uVar2 = uVar2 | 0x4000;
    }
    else if (uVar1 == 2) {
      uVar2 = uVar2 | 0x8000;
    }
    else if (uVar1 != 0) {
      return 0x16;
    }
    *param_1 = uVar2;
  }
  return 0;
}
