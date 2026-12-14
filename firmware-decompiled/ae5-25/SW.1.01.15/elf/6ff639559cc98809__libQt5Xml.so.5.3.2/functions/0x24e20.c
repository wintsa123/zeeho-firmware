// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a、FUN_00021b64，使用字符串 "letter is expected"，并访问全局量 LAB_00024e9e，根据条件分支处理。
// 名称：FUN_00024e20
// 地址：0x24e20
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00024e20(int param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_2c;
  int iStack_28;
  undefined4 local_24;
  undefined4 local_20;
  char local_1c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_24);
      iVar3 = (int)local_1c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar2 = (undefined4 *)FUN_0002a7c0();
        pcVar4 = (code *)*puVar2;
        iVar6 = puVar2[1];
        if ((pcVar4 == FUN_00025064 + 1) && (iVar6 == 0)) {
          FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar6 << 0x1f < 0) {
          pcVar4 = *(code **)(pcVar4 + *(int *)(param_1 + (iVar6 >> 1)));
        }
        iStack_28 = (*pcVar4)(param_1 + (iVar6 >> 1));
        if (iStack_28 == 0) {
          local_2c = 0x24e21;
          FUN_000245e0(param_1,0x24e21,0,iVar3);
          return 0;
        }
      }
    }
  }
LAB_00024e9e:
  if (iVar3 == -1) {
    uVar5 = 0;
    FUN_00021b1a(&local_24,"letter is expected");
    FUN_00021b64(&local_2c,local_24,local_20);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
  }
  else {
    if (iVar3 != 3) {
      do {
        if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
          local_24 = 0x24e21;
          local_20 = 0;
          FUN_00024580(param_1,0x24e21,0,iVar3);
          return 0;
        }
        iVar6 = FUN_00022726();
        puVar1 = &DAT_0002bd48;
        if (iVar6 == 2) {
          puVar1 = &UNK_0002bd49;
        }
        iVar3 = (int)(char)(puVar1 + iVar3 * 2)[0xb8];
        if (iVar3 == 1) {
          *(undefined4 *)(param_1 + 0x2ac) = 0;
          *(undefined4 *)(param_1 + 0x2a8) = 1;
          *(undefined2 *)(param_1 + 0xa4) = *(undefined2 *)(param_1 + 0x98);
        }
        else {
          if (iVar3 != 2) goto LAB_00024e9e;
          FUN_000236bc(param_1,*(undefined2 *)(param_1 + 0x98));
        }
        FUN_00024ad0(param_1);
      } while( true );
    }
    uVar5 = 1;
  }
  return uVar5;
}
