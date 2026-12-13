// 功能：功能未能确认；检查 param_3 与掩码 4 按位与的结果是否为零。
// 名称：FUN_0001db38
// 地址：0x1db38
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001db38(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  undefined1 auStack_90 [16];
  uint local_80;

  if ((*param_1 - 0x2e < 2) && (param_1[1] == 0)) {
    return 0;
  }
  uVar5 = 0xffffffff;
  uVar6 = 0xffffffff;
  pbVar7 = param_1;
  do {
    if ((param_3 & 4) == 0) {
LAB_0001db66:
      if (uVar6 != uVar5) {
        FUN_0009c39c(uVar5);
        uVar6 = uVar5;
      }
      bVar8 = 0;
    }
    else {
      pbVar1 = pbVar7;
      do {
        pbVar7 = pbVar1;
        if (*pbVar7 == 0) goto LAB_0001db66;
        pbVar1 = pbVar7 + 1;
      } while (*pbVar7 != 0x2f);
      do {
        pbVar7 = pbVar7 + 1;
        bVar8 = *pbVar7;
      } while (bVar8 == 0x2f);
      *pbVar7 = 0;
      if (bVar8 == 0) goto LAB_0001db66;
      if (uVar6 == 0xffffffff) {
        uVar5 = FUN_0009c39c(0);
        uVar6 = uVar5 & 0xffffff3f;
        if (uVar6 != 0) {
          FUN_0009c39c(uVar6);
        }
      }
    }
    iVar2 = FUN_0009c2ce(param_1,0x1ff);
    if (iVar2 < 0) {
      puVar3 = (uint *)FUN_000986b4();
      if (((((*puVar3 & 0xfffffffb) != 0x11) || ((param_3 & 4) == 0)) ||
          (iVar2 = FUN_0009c2f6(param_1,auStack_90), iVar2 < 0)) || ((local_80 & 0xf000) != 0x4000))
      {
        pcVar4 = "create";
        iVar2 = -1;
LAB_0001dc40:
        FUN_000977ac("can\'t %s directory \'%s\'",pcVar4,param_1);
        goto LAB_0001dbfa;
      }
      if (bVar8 == 0) goto LAB_0001dbf6;
    }
    else {
      if ((param_3 & 0x1000) != 0) {
        FUN_0008a950("created directory: \'%s\'\n",param_1);
      }
      if (bVar8 == 0) {
        if ((param_2 != -1) && (iVar2 = FUN_0009c11a(param_1,param_2), iVar2 < 0)) {
          pcVar4 = "set permissions of";
          iVar2 = (int)~param_3 >> 0x1f;
          goto LAB_0001dc40;
        }
LAB_0001dbf6:
        iVar2 = 0;
LAB_0001dbfa:
        if (uVar6 == uVar5) {
          return iVar2;
        }
        FUN_0009c39c(uVar5);
        return iVar2;
      }
    }
    *pbVar7 = bVar8;
  } while( true );
}
