// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00020dc4、FUN_0003cdc0、FUN_00020e30、Offset，使用字符串 "Maximum file size exceeded"，并访问全局量 LAB_00026568，根据条件分支处理。
// 名称：FUN_000264f4
// 地址：0x264f4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000264f4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;

  uVar5 = *(uint *)(param_1 + 0x488);
  iVar7 = *(int *)(param_1 + 0x48c);
  iVar4 = *(int *)(param_1 + 0x10c);
  iVar8 = *(int *)(param_1 + 0xc);
  if ((uVar5 != 0 || iVar7 != 0) &&
      (int)((iVar7 - param_4) - (uint)(uVar5 < param_3)) < 0 !=
      (SBORROW4(iVar7,param_4) != SBORROW4(iVar7 - param_4,(uint)(uVar5 < param_3)))) {
    FUN_00020dc4(param_1,"Maximum file size exceeded");
    return 0x3f;
  }
  puVar6 = (uint *)(param_1 + 0xa88);
  *(uint *)(iVar4 + 0x10) = param_3;
  *(int *)(iVar4 + 0x14) = param_4;
  uVar5 = *puVar6;
  iVar7 = *(int *)(param_1 + 0xa8c);
  if (uVar5 == 0 && iVar7 == 0) {
    iVar4 = FUN_0003cdc0(param_1,iVar8 + 0x248,"RETR %s",*(undefined4 *)(iVar8 + 0x29c));
    if (iVar4 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x20;
      return 0;
    }
    return iVar4;
  }
  if (param_4 == -1 && param_3 == 0xffffffff) {
    FUN_00020e30(param_1,"ftp server doesn\'t support SIZE");
    iVar2 = *(int *)(iVar4 + 0x10);
    iVar7 = *(int *)(iVar4 + 0x14);
  }
  else {
    if (iVar7 < 0) {
      uVar1 = -uVar5;
      iVar2 = -iVar7 - (uint)(uVar5 != 0);
      if ((int)((param_4 - iVar2) - (uint)(param_3 < uVar1)) < 0 !=
          (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < uVar1)))) {
        FUN_00020dc4(param_1,"Offset (%lld) was beyond file size (%lld)",uVar5,iVar7,param_3,param_4
                    );
        return 0x24;
      }
      uVar3 = uVar5 + param_3;
      *(uint *)(iVar4 + 0x10) = uVar1;
      *(int *)(iVar4 + 0x14) = iVar2;
      iVar4 = iVar7 + param_4 + (uint)CARRY4(uVar5,param_3);
      *puVar6 = uVar3;
      *(int *)(param_1 + 0xa8c) = iVar4;
      goto LAB_00026568;
    }
    if ((int)((param_4 - iVar7) - (uint)(param_3 < uVar5)) < 0 !=
        (SBORROW4(param_4,iVar7) != SBORROW4(param_4 - iVar7,(uint)(param_3 < uVar5)))) {
      FUN_00020dc4(param_1,"Offset (%lld) was beyond file size (%lld)",uVar5,iVar7,param_3,param_4);
      return 0x24;
    }
    iVar2 = param_3 - uVar5;
    iVar7 = (param_4 - iVar7) - (uint)(param_3 < uVar5);
    *(int *)(iVar4 + 0x10) = iVar2;
    *(int *)(iVar4 + 0x14) = iVar7;
  }
  if (iVar7 == 0 && iVar2 == 0) {
    FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
    FUN_00020e30(param_1,"File already completely downloaded");
    iVar7 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar4 + 8) = 2;
    *(undefined1 *)(iVar7 + 0x2de) = 0;
    return 0;
  }
  uVar3 = *puVar6;
  iVar4 = *(int *)(param_1 + 0xa8c);
LAB_00026568:
  FUN_00020e30(param_1,"Instructs server to resume from offset %lld",uVar3,iVar4);
  iVar4 = FUN_0003cdc0(param_1,iVar8 + 0x248,"REST %lld");
  if (iVar4 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x1b;
  }
  return iVar4;
}
