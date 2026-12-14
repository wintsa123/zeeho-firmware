// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStringDecodeEntities、xmlStrchr、FUN_00035ac8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00039a80
// 地址：0x39a80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00039a80(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x168) << 0xc < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x184) != 0x59) {
    if ((((param_3 != 0) && (*(int *)(param_3 + 0x30) != 6)) && (*(int *)(param_3 + 0x28) != 0)) &&
       ((iVar3 = *(int *)(param_3 + 0x48), iVar3 == 0 && (*(int *)(param_1 + 0x54) != 0x59)))) {
      iVar4 = *(int *)(param_1 + 0xf8);
      iVar6 = *(int *)(param_1 + 0x1b8);
      *(undefined4 *)(param_3 + 0x48) = 1;
      *(int *)(param_1 + 0xf8) = iVar4 + 1;
      iVar4 = iVar3;
      iVar1 = xmlStringDecodeEntities(param_1);
      puVar2 = (undefined1 *)(*(int *)(param_1 + 0xf8) + -1);
      *(undefined1 **)(param_1 + 0xf8) = puVar2;
      if (*(int *)(param_1 + 0x54) == 0x59) {
        puVar2 = *(undefined1 **)(param_3 + 0x28);
        *puVar2 = 0;
      }
      iVar6 = ((*(int *)(param_1 + 0x1b8) + 1) - iVar6) * 2;
      *(int *)(param_3 + 0x48) = iVar6;
      if (iVar1 != 0) {
        iVar3 = xmlStrchr(iVar1,0x3c,puVar2,iVar6,iVar3,iVar4);
        if (iVar3 != 0) {
          *(uint *)(param_3 + 0x48) = *(uint *)(param_3 + 0x48) | 1;
        }
        (*xmlFree)(iVar1);
      }
    }
    if (param_4 == 0) {
      if (param_2 == 0) {
        if (param_3 == 0) {
          if (1 < *(int *)(param_1 + 0x184) - 0x1aU) {
            return 0;
          }
          if (*(uint *)(param_1 + 0x1b8) < 0x2711) {
            return 0;
          }
        }
        else {
          iVar4 = *(int *)(param_1 + 0x24);
          iVar3 = 0;
          if (iVar4 != 0) {
            iVar3 = (*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) + *(int *)(iVar4 + 0x24);
          }
          if ((uint)((*(int *)(param_3 + 0x48) / 2) * 3) <
              (uint)((iVar3 + *(int *)(param_1 + 0x1bc)) * 10)) {
            return 0;
          }
        }
      }
      else {
        if (param_2 < 1000) {
          return 0;
        }
        iVar4 = *(int *)(param_1 + 0x24);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = (*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) + *(int *)(iVar4 + 0x24);
        }
        uVar5 = (*(int *)(param_1 + 0x1bc) + iVar3) * 10;
        if ((param_2 < uVar5) && ((uint)(*(int *)(param_1 + 0x1b8) * 3) < uVar5)) {
          return 0;
        }
      }
    }
    else {
      if (param_4 < 10000000) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x24);
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 0x24) + (*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc));
      }
      if (param_4 < (uint)((iVar3 + *(int *)(param_1 + 0x1bc)) * 10)) {
        return 0;
      }
    }
    FUN_00035ac8(param_1,0x59,0);
  }
  return 1;
}
