// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012684、FUN_0001311c、FUN_0001306c、FUN_000145a0、FUN_00014ad6，使用字符串 "unable to flush node to read-only FS"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013b28
// 地址：0x13b28
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

uint FUN_00013b28(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 uStack00000001;
  undefined1 uStack00000008;
  undefined1 uStack0000000c;
  undefined1 uStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  int aiStack_28 [2];

  iVar6 = *(byte *)((int)param_2 + 0x2e) + 1;
  iVar5 = iVar6 * -0x20;
  piVar1 = aiStack_28 + iVar6 * -8 + 2;
  uVar7 = (*(byte *)((int)param_2 + 0x2f) & 7) >> 2;
  if ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1d) < 0) {
    if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00012684("unable to flush node to read-only FS");
    }
    iVar4 = *param_2;
    uVar7 = 0;
    if (iVar4 != 0) {
      iVar8 = param_2[9];
      aiStack_28[iVar6 * -8] = param_2[8];
      aiStack_28[iVar6 * -8 + 1] = iVar8;
      uVar7 = FUN_0001311c(param_1,iVar4,piVar1);
      if (uVar7 == 0) {
        iVar4 = FUN_0001306c(piVar1,*(byte *)((int)param_2 + 0x2e) + 1);
        if (iVar4 == 0) {
          uVar7 = 0xfffffffb;
        }
        else {
          iVar4 = param_2[0xe];
          *(short *)(aiStack_28 + iVar6 * -8 + 3) = (short)param_2[0xb];
          FUN_000145a0(iVar4,(int)aiStack_28 + iVar5 + 0x16,aiStack_28 + iVar6 * -8 + 5,
                       (int)aiStack_28 + iVar5 + 0x1d);
          FUN_000145a0(param_2[0xf],(int)aiStack_28 + iVar5 + 0x1a,aiStack_28 + iVar6 * -8 + 6,0);
          uVar9 = *(undefined8 *)(param_2 + 0xc);
          *(undefined8 *)(&uStack00000008 + iVar5) = uVar9;
          *(undefined4 *)(&uStack0000001c + iVar5) = *(undefined4 *)(&uStack0000000c + iVar5);
          iVar4 = param_2[10];
          *(undefined4 *)(&uStack00000018 + iVar5) = *(undefined4 *)(&uStack00000008 + iVar5);
          *(int *)(&uStack00000014 + iVar5) = iVar4;
          (&uStack00000001)[iVar5] = 1;
          if (((int)uVar9 != 0 || (int)((ulonglong)uVar9 >> 0x20) != 0) &&
             ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1f) < 0)) {
            (&uStack00000001)[iVar5] = 3;
          }
          uVar3 = FUN_00014ad6(piVar1,*(byte *)((int)param_2 + 0x2e) + 1);
          bVar2 = *(byte *)((int)param_2 + 0x2e);
          *(undefined2 *)((int)aiStack_28 + iVar5 + 10) = uVar3;
          iVar5 = param_2[9];
          aiStack_28[iVar6 * -8] = param_2[8];
          aiStack_28[iVar6 * -8 + 1] = iVar5;
          uVar7 = FUN_000135a8(param_1,*param_2,piVar1,bVar2 + 1);
          if (uVar7 == 0) {
            *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) & 0xfb;
            uVar7 = FUN_00011d18(param_1);
          }
        }
      }
    }
  }
  return uVar7;
}
