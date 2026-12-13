// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_0003ddd4
// 地址：0x3ddd4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003ddd4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_24;
  int local_20;
  int local_1c;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  iVar1 = FUN_0003dc40(param_1,param_2 + 0x21U >> 0xc,&local_1c,&local_20,&local_24);
  iVar2 = local_20;
  if (iVar1 == 0) {
    param_2 = param_2 - local_24;
    if (param_2 == 1) {
      memset((void *)(local_20 + 4),0,(local_1c + 0x4000) - (local_20 + 4));
      iVar2 = *(int *)(iVar2 + 4);
    }
    else {
      iVar2 = *(int *)(local_20 + param_2 * 4);
    }
    if (iVar2 != 0) {
      FUN_0003dd78(param_1);
    }
    uVar3 = (uint)(param_3 * 0xbf80000) >> 0x13;
    if (*(short *)(local_1c + uVar3 * 2) != 0) {
      if (param_2 != 0) {
        iVar2 = param_2;
        do {
          uVar3 = uVar3 + 1 & 0x1fff;
          if (*(short *)(local_1c + uVar3 * 2) == 0) goto LAB_0003de44;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar2 = FUN_00032260(0xd624);
      return iVar2;
    }
LAB_0003de44:
    *(int *)(local_20 + param_2 * 4) = param_3;
    *(short *)(local_1c + uVar3 * 2) = (short)param_2;
  }
  return iVar1;
}
