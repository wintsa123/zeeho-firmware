// 功能：实现 v_check：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x20000，返回处理结果。
// 名称：v_check
// 地址：0x14390
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

undefined4 v_check(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x20000) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20000;
  }
  return uVar1;
}
