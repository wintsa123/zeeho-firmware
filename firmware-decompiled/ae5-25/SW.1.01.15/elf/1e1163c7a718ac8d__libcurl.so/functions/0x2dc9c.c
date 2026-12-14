// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d270、FUN_00020e30、FUN_0001e740、FUN_0002d478、FUN_0002d2e0，使用字符串 "Forcing HTTP/1.1 for NTLM"，并访问全局量 LAB_0002dcf2，根据条件分支处理。
// 名称：FUN_0002dc9c
// 地址：0x2dc9c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002dc9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar4 = *(uint *)(param_1 + 0xd8);
  if (*(int *)(param_1 + 0x5ac) == 0) {
    uVar2 = 0xffffffbf;
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (uVar4 - 100 < 100) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xb98) << 0x1a) < 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x675) << 0x1c) < 0) {
      return 0x16;
    }
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x5ac) == 0 && *(int *)(param_1 + 0xb84) == 0) {
LAB_0002dcf2:
    if ((int)((uint)*(byte *)(iVar5 + 0x1b0) << 0x1d) < 0) {
      iVar6 = 0;
      goto LAB_0002dcfc;
    }
LAB_0002dd74:
    if (((((int)uVar4 < 300) && (-1 < (int)((uint)*(byte *)(param_1 + 0x8a0) << 0x1f))) &&
        ((int)((uint)*(byte *)(iVar5 + 0x1b2) << 0x1f) < 0)) &&
       (*(char *)(param_1 + 0xb96) != '\0' && *(char *)(param_1 + 0xb96) != '\x05')) {
      iVar5 = (*DAT_0007587c)(*(undefined4 *)(param_1 + 0xaf4));
      *(int *)(param_1 + 0x100) = iVar5;
      if (iVar5 == 0) {
        return 0x1b;
      }
      *(byte *)(param_1 + 0x8a0) = *(byte *)(param_1 + 0x8a0) | 1;
    }
  }
  else {
    uVar3 = 0x191;
    if (uVar4 != 0x191) {
      if ((int)uVar4 < 300) {
        uVar3 = *(byte *)(iVar5 + 0x1b2) & 1;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) goto LAB_0002dcf2;
    }
    iVar6 = FUN_0002d270(param_1 + 0x894,uVar2,uVar3,uVar4,param_4);
    if (iVar6 == 0) {
      *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 0x20;
    }
    if ((*(int *)(param_1 + 0x898) == 8) && (0xb < *(byte *)(iVar5 + 0x315))) {
      FUN_00020e30(param_1,"Forcing HTTP/1.1 for NTLM");
      FUN_0001e740(iVar5,1);
      *(undefined1 *)(param_1 + 0xb94) = 2;
    }
    if ((int)((uint)*(byte *)(iVar5 + 0x1b0) << 0x1d) < 0) {
      uVar4 = *(uint *)(param_1 + 0xd8);
LAB_0002dcfc:
      uVar3 = 0x197;
      if (uVar4 != 0x197) {
        uVar3 = (uint)*(byte *)(iVar5 + 0x1b2);
        if ((int)uVar4 < 300) {
          uVar4 = uVar3 & 1;
        }
        else {
          uVar4 = 0;
        }
        if (uVar4 == 0) goto LAB_0002dd18;
      }
      iVar1 = FUN_0002d270(param_1 + 0x8a4,0xffffffbf,uVar3,uVar4,param_4);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 0x20;
        goto LAB_0002dd18;
      }
    }
    else {
LAB_0002dd18:
      if (iVar6 == 0) {
        uVar4 = *(uint *)(param_1 + 0xd8);
        goto LAB_0002dd74;
      }
    }
    if (((*(char *)(param_1 + 0xb96) != '\0' && *(char *)(param_1 + 0xb96) != '\x05') &&
        (-1 < (int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1c))) &&
       (iVar5 = FUN_0002d478(param_1,iVar5), iVar5 != 0)) {
      return iVar5;
    }
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0x100));
    *(undefined4 *)(param_1 + 0x100) = 0;
    iVar5 = (*DAT_0007587c)(*(undefined4 *)(param_1 + 0xaf4));
    *(int *)(param_1 + 0x100) = iVar5;
    if (iVar5 == 0) {
      return 0x1b;
    }
  }
  iVar5 = FUN_0002d2e0(param_1);
  if (iVar5 == 0) {
    return 0;
  }
  FUN_00020dc4(param_1,"The requested URL returned error: %d",*(undefined4 *)(param_1 + 0xd8));
  return 0x16;
}
