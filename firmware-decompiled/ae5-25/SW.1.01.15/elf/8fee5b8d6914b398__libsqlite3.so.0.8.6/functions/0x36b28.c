// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204d8、FUN_000369d4、FUN_00024944、FUN_000355e4、FUN_000202f8，使用字符串 "%r %s BY term out of range - should be betwee…"，并访问全局量 LAB_00036b8c，根据条件分支处理。
// 名称：FUN_00036b28
// 地址：0x36b28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00036b28(undefined4 *param_1,int *param_2,int *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  int local_2c [2];

  if (param_3 == (int *)0x0) {
    return 0;
  }
  uVar3 = *param_1;
  uVar5 = *(undefined4 *)*param_2;
  if (0 < *param_3) {
    iVar9 = 0;
    puVar6 = (undefined4 *)param_3[1];
    do {
      pcVar7 = (char *)*puVar6;
      pcVar4 = pcVar7;
      while ((pcVar4 != (char *)0x0 && (*(int *)(pcVar4 + 4) << 0x13 < 0))) {
        if (*(int *)(pcVar4 + 4) << 0xd < 0) {
          pcVar4 = (char *)**(undefined4 **)(*(int *)(pcVar4 + 0x14) + 4);
        }
        else {
          pcVar4 = *(char **)(pcVar4 + 0xc);
        }
      }
      if (*param_4 == 'G') {
LAB_00036b8c:
        iVar1 = FUN_000204d8(pcVar4,local_2c);
        if (iVar1 == 0) {
          *(undefined2 *)(puVar6 + 4) = 0;
          iVar1 = FUN_000369d4(param_1,pcVar7);
          if (iVar1 != 0) {
            return 1;
          }
          iVar1 = *(int *)*param_2;
          if (0 < iVar1) {
            puVar10 = (undefined4 *)((int *)*param_2)[1];
            iVar8 = 1;
            do {
              while (pcVar4 = (char *)*puVar10, pcVar4 != (char *)0x0 && pcVar7 != (char *)0x0) {
                iVar2 = FUN_00024944(pcVar7,pcVar4,0xffffffff);
                if (iVar2 == 0) goto LAB_00036c34;
LAB_00036c38:
                bVar11 = iVar1 == iVar8;
                puVar10 = puVar10 + 5;
                iVar8 = iVar8 + 1;
                if (bVar11) goto LAB_00036ba6;
              }
              if (pcVar4 == pcVar7) {
LAB_00036c34:
                *(short *)(puVar6 + 4) = (short)iVar8;
                goto LAB_00036c38;
              }
              bVar11 = iVar1 != iVar8;
              puVar10 = puVar10 + 5;
              iVar8 = iVar8 + 1;
            } while (bVar11);
          }
        }
        else {
          if (0xfffe < local_2c[0] - 1U) {
            FUN_000355e4(uVar3,"%r %s BY term out of range - should be between 1 and %d",iVar9 + 1,
                         param_4,uVar5);
            return 1;
          }
          *(short *)(puVar6 + 4) = (short)local_2c[0];
        }
      }
      else {
        if (*pcVar4 != '7') {
          local_2c[0] = 0;
          goto LAB_00036b8c;
        }
        local_2c[0] = FUN_000202f8(*param_2,*param_2 + 4,pcVar4 + 8);
        if (local_2c[0] == 0) goto LAB_00036b8c;
        *(short *)(puVar6 + 4) = (short)local_2c[0];
      }
LAB_00036ba6:
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 5;
    } while (iVar9 < *param_3);
  }
  uVar3 = FUN_000359c8(uVar3,param_2,param_3,param_4);
  return uVar3;
}
