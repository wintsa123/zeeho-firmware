// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046dd0、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021b7c
// 地址：0x21b7c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021b7c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *local_38;
  undefined1 auStack_34 [4];
  uint local_30;
  int iStack_2c;
  uint local_28;
  int iStack_24;

  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xb99) << 0x1e)) || (*(int *)(param_1 + 0xa80) == 0)) {
    *(undefined8 *)(param_1 + 0x88) = 0xff;
    return 0;
  }
  iVar2 = FUN_00046dd0(*(int *)(param_1 + 0xa80),&local_38,10,&local_30);
  if (iVar2 != 1) {
    cVar1 = *local_38;
    while ((cVar1 != '\0' && (cVar1 == '-' || (cVar1 == '\t' || cVar1 == ' ')))) {
      local_38 = local_38 + 1;
      cVar1 = *local_38;
    }
    iVar3 = FUN_00046dd0(local_38,auStack_34,10,&local_28);
    if (iVar3 != 1) {
      if (iVar3 == 2 && iVar2 == 0) {
        *(uint *)(param_1 + 0xa88) = local_30;
        *(int *)(param_1 + 0xa8c) = iStack_2c;
        return 0;
      }
      if (iVar2 == 2 && iVar3 == 0) {
        *(uint *)(param_1 + 0x88) = local_28;
        *(int *)(param_1 + 0x8c) = iStack_24;
        *(uint *)(param_1 + 0xa88) = -local_28;
        *(uint *)(param_1 + 0xa8c) = -iStack_24 - (uint)(local_28 != 0);
        return 0;
      }
      if ((int)((iStack_24 - iStack_2c) - (uint)(local_28 < local_30)) < 0 ==
          (SBORROW4(iStack_24,iStack_2c) !=
          SBORROW4(iStack_24 - iStack_2c,(uint)(local_28 < local_30)))) {
        uVar4 = local_28 - local_30;
        iVar2 = (iStack_24 - iStack_2c) - (uint)(local_28 < local_30);
        if (iVar2 != 0x7fffffff || uVar4 != 0xffffffff) {
          *(uint *)(param_1 + 0x88) = uVar4 + 1;
          *(uint *)(param_1 + 0x8c) = iVar2 + (uint)(0xfffffffe < uVar4);
          *(uint *)(param_1 + 0xa88) = local_30;
          *(int *)(param_1 + 0xa8c) = iStack_2c;
          return 0;
        }
      }
    }
  }
  return 0x21;
}
