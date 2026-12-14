// 功能：查询电源状态，状态 3 时发送成功回复 0x92，未完成时继续计时处理。
// 名称：FUN_080383d0
// 地址：0x80383d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080383d0(void)

{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;

  iVar1 = FUN_0803ff88();
  if (iVar1 == 3) {
    local_c = 0x92;
    local_b = 0;
    FUN_08036ae4(&local_c,2);
  }
  else {
    iVar1 = FUN_08018914(0xb);
    if (iVar1 == 0) {
      FUN_080188c0(0xb,10,0x80383d1);
    }
  }
  return;
}
