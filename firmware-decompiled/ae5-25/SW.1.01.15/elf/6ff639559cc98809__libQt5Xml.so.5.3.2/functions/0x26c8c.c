// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a、FUN_00021b64，使用字符串 "unexpected character"，并访问全局量 LAB_00026d10，按多分支选择处理路径。
// 名称：FUN_00026c8c
// 地址：0x26c8c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00026c8c(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_34;
  undefined4 local_30;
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
LAB_00026d10:
          FUN_000245e0(param_1,0x26c8d,0,iVar4);
          return 0;
        }
      }
    }
  }
switchD_00026d92_default:
  if (iVar4 == -1) {
    FUN_00021b1a(&local_2c,"unexpected character");
    FUN_00021b64(&local_34,local_2c,uStack_28);
    FUN_00023594(param_1,&local_34);
    FUN_00021dbe(&local_34);
    return 0;
  }
  if (iVar4 == 7) {
    return 1;
  }
  uVar1 = *(ushort *)(param_1 + 0x98);
  if ((uVar1 | 1) == 0xffff) {
    local_34 = 0x26c8d;
    local_30 = 0;
    FUN_00024580(param_1,0x26c8d,0,iVar4);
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
  else if (uVar1 == 0x3c) {
    iVar3 = 3;
  }
  else {
    iVar3 = 4;
  }
  iVar4 = (int)(char)(&DAT_0002c0ee)[iVar4 * 5 + iVar3];
  switch(iVar4) {
  case 1:
  case 4:
    *(undefined4 *)(param_1 + 0x6c4) = 0;
    *(undefined4 *)(param_1 + 0x6c0) = 0;
    break;
  case 2:
  case 5:
    *(undefined4 *)(param_1 + 100) = 1;
    iVar3 = FUN_00026a68(param_1);
    if (iVar3 == 0) {
      local_2c = 0x26c8d;
      uStack_28 = 0;
      goto LAB_00026d10;
    }
    goto switchD_00026d92_default;
  case 3:
  case 6:
    FUN_00029a46(param_1);
    break;
  case 7:
    goto switchD_00026d92_caseD_7;
  default:
    goto switchD_00026d92_default;
  }
  FUN_00024ad0(param_1);
  goto switchD_00026d92_default;
switchD_00026d92_caseD_7:
  FUN_00024ad0(param_1);
  return 1;
}
