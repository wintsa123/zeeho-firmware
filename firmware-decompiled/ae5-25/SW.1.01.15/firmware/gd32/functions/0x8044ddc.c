// 功能：读取壁纸显示配置及编号，更新车辆缓存后检查壁纸变更请求。
// 名称：FUN_08044ddc
// 地址：0x8044ddc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08044ddc(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = FUN_0802376c();
  FUN_0801d25c();
  FUN_0802d6a0(uVar1);
  FUN_0802377c();
  FUN_0801d244();
  uVar2 = FUN_0801bffc();
  if (DAT_2000e667 == uVar2) {
    DAT_2000e6f8 = 0;
  }
  else if (DAT_2000e6f8 < 2) {
    DAT_2000e6f8 = DAT_2000e6f8 + 1;
    iVar3 = FUN_0801bffc();
    if (iVar3 == 1) {
      FUN_0802d1ec(1,9);
    }
  }
  else {
    DAT_2000e667 = FUN_0801bffc();
  }
  FUN_08044bf4();
  return;
}
