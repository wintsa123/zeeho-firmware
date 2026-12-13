// 功能：功能未能确认；可见将 0 写入 uVar1 偏移 4 处的操作。
// 名称：FUN_41570650
// 地址：0x41570650
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41570650(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = FUN_4156f206(param_2,param_1 + 3,param_1 + 4,0,0,param_2);
  FUN_4156ad68(uVar1,*param_1 & 1);
  if (param_1[1] == 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)FUN_41570650(param_1[1],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (param_1[2] == 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)FUN_41570650(param_1[2],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
