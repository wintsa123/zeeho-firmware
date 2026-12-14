// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrlen、xmlStrncatNew、xmlStrncat、xmlStrdup、xmlStrndup，使用字符串 "Character content is not allowed, because the…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007de0a
// 地址：0x7de0a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007de0a(int param_1,int param_2,char *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  iVar4 = *(int *)(param_1 + 0x68);
  uVar3 = *(uint *)(iVar4 + 0x20);
  if ((uVar3 & 4) == 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 0x1c) + 0x34);
    if (iVar2 == 1) {
      uVar1 = 0x731;
      pcVar6 = "Character content is not allowed, because the content type is empty";
    }
    else {
      if (iVar2 != 2) {
        if (param_3 == (char *)0x0) {
          return 0;
        }
        if (*param_3 == '\0') {
          return 0;
        }
        if (iVar2 == 3) {
          if (*(int *)(iVar4 + 0x2c) == 0) {
            return 0;
          }
          if (*(int *)(*(int *)(iVar4 + 0x2c) + 0x4c) == 0) {
            return 0;
          }
        }
        if (*(int *)(iVar4 + 0x14) != 0) {
          iVar4 = param_1;
          pcVar6 = param_3;
          iVar2 = param_4;
          if (param_4 < 0) {
            param_4 = xmlStrlen(param_3);
            uVar3 = extraout_r3;
          }
          iVar5 = *(int *)(param_1 + 0x68);
          if ((*(uint *)(iVar5 + 0x20) & 2) == 0) {
            uVar1 = xmlStrncatNew(*(undefined4 *)(iVar5 + 0x14),param_3,param_4,uVar3,iVar4,param_2,
                                  pcVar6,iVar2);
            iVar4 = *(int *)(param_1 + 0x68);
            uVar3 = *(uint *)(iVar4 + 0x20);
            *(undefined4 *)(iVar5 + 0x14) = uVar1;
            *(uint *)(iVar4 + 0x20) = uVar3 | 2;
            return 0;
          }
          uVar1 = xmlStrncat();
          *(undefined4 *)(iVar5 + 0x14) = uVar1;
          return 0;
        }
        if (param_5 == 2) {
          *(char **)(iVar4 + 0x14) = param_3;
          *(uint *)(iVar4 + 0x20) = uVar3 | 2;
          return 0;
        }
        if (param_5 != 3) {
          *(char **)(iVar4 + 0x14) = param_3;
          return 0;
        }
        if (param_4 == -1) {
          uVar1 = xmlStrdup(param_3);
        }
        else {
          uVar1 = xmlStrndup(param_3,param_4);
        }
        iVar2 = *(int *)(param_1 + 0x68);
        *(undefined4 *)(iVar4 + 0x14) = uVar1;
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 2;
        return 0;
      }
      if (param_2 == 3) {
        if (param_3 == (char *)0x0) {
          return 0;
        }
        if (param_4 < 0) {
          iVar4 = FUN_00076cf8(param_3);
          if (iVar4 != 0) {
            return 0;
          }
        }
        else {
          pcVar6 = param_3 + -1;
          do {
            pcVar6 = pcVar6 + 1;
            if (*pcVar6 == '\0') {
              return 0;
            }
            if (param_3 + param_4 == pcVar6) {
              return 0;
            }
            uVar3 = (uint)(byte)(*pcVar6 - 9);
          } while ((uVar3 < 0x18) && ((int)((0x800013U >> uVar3) << 0x1f) < 0));
        }
      }
      uVar1 = 0x733;
      pcVar6 =
      "Character content other than whitespace is not allowed because the content type is \'element-only\'"
      ;
    }
  }
  else {
    uVar1 = 0x738;
    pcVar6 = "Neither character nor element content is allowed because the element is \'nilled\'";
  }
  FUN_0007bdf8(param_1,uVar1,0,0,pcVar6,0,0);
  return *(undefined4 *)(param_1 + 0x30);
}
