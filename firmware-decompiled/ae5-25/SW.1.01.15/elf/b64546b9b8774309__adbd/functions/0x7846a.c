// 功能：功能未能确认；检查 *param_5 与掩码 0x100 按位与的结果是否为零。
// 名称：FUN_0007846a
// 地址：0x7846a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007846a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  if (param_5 == (uint *)0x0) {
    param_5 = &DAT_000e2b24;
  }
  if ((*param_5 & 0x100) == 0) {
    local_c = *(undefined4 *)(param_4 + 0x18);
  }
  else {
    local_c = 0;
  }
  local_18 = param_2;
  local_14 = param_1;
  uVar1 = FUN_000784c8(param_1,&local_18,param_3,param_4,0,local_c,0,param_5);
  return uVar1;
}
