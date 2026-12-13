// 功能：功能未能确认；函数体调用了 FUN_4202e9d4。
// 名称：FUN_4201dbac
// 地址：0x4201dbac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4201dbac(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_18;
  undefined1 auStack_14 [4];

  FUN_4202e9d4(&local_18,auStack_14);
  if (0 < *param_2) {
    iVar1 = 0;
    iVar2 = *param_1;
    do {
      iVar1 = iVar1 + 1;
      if (local_18 + -299 <= *(int *)(iVar2 + 4)) {
        return iVar2;
      }
      iVar2 = iVar2 + 0x18;
    } while (iVar1 != *param_2);
  }
  return 0;
}
