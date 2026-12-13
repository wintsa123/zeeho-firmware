// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0002e502
// 地址：0x2e502
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002e502(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_c;

  iVar1 = param_1[1] - param_2[1];
  if (iVar1 == 0) {
    local_c = param_1[1];
    do {
      local_c = local_c + -1;
      if (local_c < 0) {
        return 0;
      }
      uVar2 = *(uint *)(local_c * 4 + *param_1);
      uVar3 = *(uint *)(local_c * 4 + *param_2);
    } while (uVar2 == uVar3);
    if (uVar3 < uVar2) {
      iVar1 = 1;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}
