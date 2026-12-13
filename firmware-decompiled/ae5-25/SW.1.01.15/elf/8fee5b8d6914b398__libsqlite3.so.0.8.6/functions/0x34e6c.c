// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x34 处的操作。
// 名称：FUN_00034e6c
// 地址：0x34e6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00034e6c(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;

  *(uint *)(param_1 + 0x34) = param_2;
  uVar3 = param_2;
  if (param_2 == 0xc0a) {
    if (param_3 == 0) goto LAB_00034ed8;
  }
  else {
    if ((param_2 & 0xfb) == 10) {
      FUN_0001dd58();
      uVar3 = extraout_r1;
    }
    if (param_3 == 0) {
      *(uint *)(param_1 + 0x34) = param_2;
      if ((param_2 == 0) && (*(int *)(param_1 + 0xf4) == 0)) {
        return;
      }
LAB_00034ed8:
      FUN_000277f0(param_1,param_2);
      return;
    }
  }
  if (*(int *)(param_1 + 0xf4) == 0) {
    iVar2 = FUN_0001d698(param_1,uVar3,0x28,0);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xf4) = 0;
      return;
    }
    *(int *)(iVar2 + 0x20) = param_1;
    *(undefined2 *)(iVar2 + 8) = 1;
    *(int *)(param_1 + 0xf4) = iVar2;
  }
  uVar1 = FUN_00034e24(param_1,param_3);
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_0002bce4(*(int *)(param_1 + 0xf4),uVar1,0xffffffff,1,&LAB_00016d44_1);
  }
  return;
}
