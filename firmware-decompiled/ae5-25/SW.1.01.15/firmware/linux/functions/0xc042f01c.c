// 功能：功能未能确认；通过 param_1[3] + 0xc 处的函数指针间接调用。
// 名称：param_array_free
// 地址：0xc042f01c
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_array_free(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  if (*(int *)(param_1[3] + 0xc) != 0) {
    while( true ) {
      if ((uint *)param_1[2] == (uint *)0x0) {
        uVar2 = *param_1;
      }
      else {
        uVar2 = *(uint *)param_1[2];
      }
      if (uVar2 <= uVar3) break;
      iVar1 = param_1[1] * uVar3;
      uVar3 = uVar3 + 1;
      (**(code **)(param_1[3] + 0xc))(iVar1 + param_1[4]);
    }
  }
  return;
}
