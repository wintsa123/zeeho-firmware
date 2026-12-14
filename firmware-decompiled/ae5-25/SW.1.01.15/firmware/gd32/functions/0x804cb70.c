// 功能：单精度正切封装，小角度进入 0x804dcec，其余按参数归约结果选择计算路径。
// 名称：FUN_0804cb70
// 地址：0x804cb70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804cb70(uint param_1)

{
  uint uVar1;
  undefined4 local_10;
  undefined4 local_c;

  if ((param_1 & 0x7fffffff) < 0x3f490fdb) {
    FUN_0804dcec(param_1,0,1);
    return;
  }
  if ((param_1 & 0x7fffffff) < 0x7f800000) {
    uVar1 = FUN_0804d000(param_1,&local_10);
    FUN_0804dcec(local_10,local_c,(uVar1 & 1) * -2 + 1);
    return;
  }
  FUN_08010904(param_1,param_1);
  return;
}
