// 功能：功能未能确认；函数体调用了 FUN_0009afda。
// 名称：FUN_000910de
// 地址：0x910de
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000910de(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int local_18;
  int local_14;

  iVar2 = FUN_0009afda(param_3 + 8,param_1,1,&local_18,0);
  if (local_18 == 0 && iVar2 == 0) {
    bVar1 = *(char *)(param_1 + local_14) == '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
