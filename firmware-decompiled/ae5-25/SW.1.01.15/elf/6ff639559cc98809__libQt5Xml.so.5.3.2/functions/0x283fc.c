// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a、FUN_00021b64，使用字符串 "letter is expected"，并访问全局量 LAB_00028480，按多分支选择处理路径。
// 名称：FUN_000283fc
// 地址：0x283fc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000283fc(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char local_24;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_2c);
      iVar4 = (int)local_24;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar2 = (undefined4 *)FUN_0002a7c0();
        pcVar5 = (code *)*puVar2;
        iVar3 = puVar2[1];
        if ((pcVar5 == FUN_00025064 + 1) && (iVar3 == 0)) {
          FUN_0002a7e0(&local_2c,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar3 << 0x1f < 0) {
          pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + (iVar3 >> 1)));
        }
        iVar3 = (*pcVar5)(param_1 + (iVar3 >> 1));
        if (iVar3 == 0) {
LAB_00028480:
          FUN_000245e0(param_1,0x283fd,0,iVar4);
          return 0;
        }
      }
    }
  }
switchD_00028502_default:
  if (iVar4 == -1) {
    FUN_00021b1a(&local_2c,"letter is expected");
    FUN_00021b64(&local_34,local_2c,uStack_28);
    FUN_00023594(param_1,&local_34);
    FUN_00021dbe(&local_34);
    return 0;
  }
  if (iVar4 == 9) {
    return 1;
  }
  uVar1 = *(ushort *)(param_1 + 0x98);
  if ((uVar1 | 1) == 0xffff) {
    FUN_00024580(param_1,0x283fd,0,iVar4);
    return 0;
  }
  if (uVar1 == 0x22) {
    iVar3 = 0;
  }
  else if (uVar1 == 0x27) {
    iVar3 = 1;
  }
  else if (uVar1 == 0x26) {
    iVar3 = 2;
  }
  else if (uVar1 == 0x25) {
    iVar3 = 3;
  }
  else {
    iVar3 = 4;
  }
  iVar4 = (int)(char)(&DAT_0002c4dc)[iVar4 * 5 + iVar3];
  switch(iVar4) {
  case 1:
  case 5:
    *(undefined4 *)(param_1 + 0x6c4) = 0;
    *(undefined4 *)(param_1 + 0x6c0) = 0;
    break;
  case 2:
  case 6:
    FUN_00029a46(param_1);
    break;
  case 3:
  case 7:
    *(undefined4 *)(param_1 + 0x6c) = 2;
    iVar3 = FUN_000262b4(param_1);
    if (iVar3 == 0) {
      local_34 = 0x283fd;
      uStack_30 = 0;
      goto LAB_00028480;
    }
    goto switchD_00028502_default;
  case 4:
  case 8:
    *(undefined4 *)(param_1 + 100) = 2;
    iVar3 = FUN_00026a68(param_1);
    if (iVar3 == 0) {
      local_2c = 0x283fd;
      uStack_28 = 0;
      goto LAB_00028480;
    }
    goto switchD_00028502_default;
  case 9:
    goto switchD_00028502_caseD_9;
  default:
    goto switchD_00028502_default;
  }
  FUN_00024ad0(param_1);
  goto switchD_00028502_default;
switchD_00028502_caseD_9:
  FUN_00024ad0(param_1);
  return 1;
}
