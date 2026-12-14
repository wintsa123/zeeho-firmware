// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bf8a、FUN_00029df8、FUN_000279b6，使用字符串 "tasn_new.c"，并访问全局量 LAB_00023ba0，按多分支选择处理路径。
// 名称：FUN_00023a90
// 地址：0x23a90
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00023a90(int *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_c;

  if (((param_2 != (char *)0x0) && (*(int *)(param_2 + 0x10) != 0)) &&
     (*(int *)(*(int *)(param_2 + 0x10) + 8) != 0)) {
    uVar1 = (**(code **)(*(int *)(param_2 + 0x10) + 8))(param_1,param_2);
    return uVar1;
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\x05')) {
    local_c = 0xffffffff;
  }
  else {
    local_c = *(undefined4 *)(param_2 + 4);
  }
  switch(local_c) {
  case 1:
    *param_1 = *(int *)(param_2 + 0x14);
    uVar1 = 1;
    break;
  case 5:
    *param_1 = 1;
    uVar1 = 1;
    break;
  case 6:
    iVar3 = FUN_0002bf8a(0);
    *param_1 = iVar3;
    uVar1 = 1;
    break;
  case 0xfffffffc:
    puVar2 = (undefined4 *)FUN_00029df8(8,"tasn_new.c",0x165);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2[1] = 0;
    *puVar2 = 0xffffffff;
    *param_1 = (int)puVar2;
    goto LAB_00023ba0;
  default:
    iVar3 = FUN_000279b6(local_c);
    if ((*param_2 == '\x05') && (iVar3 != 0)) {
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 0x40;
    }
    *param_1 = iVar3;
LAB_00023ba0:
    if (*param_1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
