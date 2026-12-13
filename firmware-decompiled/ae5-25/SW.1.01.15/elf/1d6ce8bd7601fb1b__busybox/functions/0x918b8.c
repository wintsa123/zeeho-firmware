// 功能：功能未能确认；函数体调用了 FUN_0009148a、FUN_00097514。
// 名称：FUN_000918b8
// 地址：0x918b8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_000918b8(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_1 != param_2) {
    FUN_0009148a();
    *param_1 = *param_2 & 0xffff83fd | *param_1;
    uVar1 = param_2[4];
    uVar2 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar2;
    if (uVar1 != 0) {
      uVar1 = FUN_00097514();
      param_1[4] = uVar1;
    }
  }
  FUN_00029eec(param_1);
  return param_1;
}
