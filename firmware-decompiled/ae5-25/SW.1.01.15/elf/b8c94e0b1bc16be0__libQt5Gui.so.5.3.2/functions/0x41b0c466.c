// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_41b0c466
// 地址：0x41b0c466
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b0c466(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)FUN_41b0c236(param_2,param_1 + 3,param_1 + 0xe,0,0,param_2);
  if ((*param_1 & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (param_1[1] == 0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)FUN_41b0c466(param_1[1],param_2);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (param_1[2] == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)FUN_41b0c466(param_1[2],param_2);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
