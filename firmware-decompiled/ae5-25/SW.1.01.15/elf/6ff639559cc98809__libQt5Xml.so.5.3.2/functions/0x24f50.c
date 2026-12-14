// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b7e、FUN_00021b1a，使用字符串 "unexpected character"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024f50
// 地址：0x24f50
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f50(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 local_2c;
  int iStack_28;
  int local_24;
  int local_20;
  char local_1c;

  if ((*(int **)(param_1 + 0x74) == (int *)0x0) || (*(int *)(**(int **)(param_1 + 0x74) + 4) == 0))
  {
    iVar4 = 0;
    *(char *)(param_1 + 0x7b) = (char)*(undefined4 *)(*(int *)(param_1 + 0x70) + 4);
  }
  else {
    FUN_0002a7e0(&local_24);
    iVar4 = (int)local_1c;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      puVar2 = (undefined4 *)FUN_0002a7c0();
      pcVar3 = (code *)*puVar2;
      iVar5 = puVar2[1];
      if ((pcVar3 == FUN_00025064 + 1) && (iVar5 == 0)) {
        FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
      }
      if (iVar5 << 0x1f < 0) {
        pcVar3 = *(code **)(pcVar3 + *(int *)(param_1 + (iVar5 >> 1)));
      }
      iStack_28 = (*pcVar3)(param_1 + (iVar5 >> 1));
      if (iStack_28 == 0) {
        local_2c = 0x24f51;
        FUN_000245e0(param_1,0x24f51,0,iVar4);
        return 0;
      }
    }
  }
  while( true ) {
    if (*(char *)(param_1 + 0x7b) == iVar4) {
      return 1;
    }
    if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) break;
    local_24 = param_1 + 0x70;
    local_20 = iVar4;
    sVar1 = FUN_00021b7e(&local_24);
    if (sVar1 != *(short *)(param_1 + 0x98)) {
      FUN_00021b1a(&local_24,"unexpected character");
      FUN_00021b64(&local_2c,local_24,local_20);
      FUN_00023594(param_1,&local_2c);
      FUN_00021dbe(&local_2c);
      return 0;
    }
    iVar4 = (int)(char)((char)iVar4 + '\x01');
    FUN_00024ad0(param_1);
  }
  local_20 = 0;
  local_24 = 0x24f51;
  FUN_00024580(param_1,0x24f51,0,iVar4);
  return 0;
}
