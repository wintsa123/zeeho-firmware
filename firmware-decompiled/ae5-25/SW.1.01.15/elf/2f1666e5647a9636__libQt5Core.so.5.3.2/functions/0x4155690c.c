// 功能：功能未能确认；检查 param_2 与掩码 0xfff0000 按位与的结果是否为零。
// 名称：FUN_4155690c
// 地址：0x4155690c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4155690c(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;

  if ((param_2 & 0xfff0000) == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x73);
    if ((cVar1 < '\0') && (*(int *)(param_1 + 0x70) << 0x1f < 0)) {
      uVar2 = 0;
      uVar3 = 0;
    }
    else {
      uVar2 = 0xff60000;
      uVar3 = 1;
    }
    if (((int)(param_2 << 0xf) < 0) && ((-1 < cVar1 || (-1 < *(int *)(param_1 + 0x70) << 0x1e)))) {
      uVar2 = uVar2 | 0x10000;
      uVar3 = uVar3 | 2;
    }
    if (((int)(param_2 << 0xc) < 0) && ((-1 < cVar1 || (-1 < *(int *)(param_1 + 0x70) << 0x1d)))) {
      uVar2 = uVar2 | 0x80000;
      uVar3 = uVar3 | 4;
    }
  }
  if ((param_2 & 0xffff) == 0) {
    if (uVar2 == 0) goto LAB_415569b2;
LAB_41556972:
    if (*(char *)(param_1 + 0x73) < '\0') goto LAB_4155697a;
    uVar2 = uVar2 | 0x1000000;
  }
  else {
    if ((-1 < *(char *)(param_1 + 0x73)) || (-1 < *(int *)(param_1 + 0x70) << 0x18)) {
      uVar3 = uVar3 | 0x80;
      uVar2 = ~(~(uVar2 >> 0x10) << 0x10);
      goto LAB_41556972;
    }
    if (uVar2 == 0) goto LAB_415569b2;
LAB_4155697a:
    uVar2 = uVar2 & 0xfeffffff;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x54))(*(int **)(param_1 + 0x40),uVar2);
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | uVar2;
  if (*(char *)(param_1 + 0x73) < '\0') {
    *(uint *)(param_1 + 0x70) =
         *(uint *)(param_1 + 0x70) & 0xc0000000 | uVar3 | *(uint *)(param_1 + 0x70) & 0x3fffffff;
  }
LAB_415569b2:
  return *(uint *)(param_1 + 0x74) & param_2;
}
