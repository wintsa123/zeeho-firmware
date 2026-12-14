// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup，操作全局量 LAB_0004adda、LAB_0004ae96，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004adcc
// 地址：0x4adcc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0004adcc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  byte *pbVar4;

  pbVar4 = (byte *)*param_2;
LAB_0004adda:
  uVar3 = (uint)*pbVar4;
  if (0x19 < uVar3 - 0x61) {
    if ((uVar3 - 0x41 < 0x1a) || (uVar3 - 0x30 < 10)) {
      if (uVar3 != 0x25) goto LAB_0004ae96;
LAB_0004ae76:
      pbVar4 = pbVar4 + 3;
      goto LAB_0004adda;
    }
    if (((1 < uVar3 - 0x2d) && (uVar3 != 0x5f)) && (uVar3 != 0x7e)) {
      if (uVar3 != 0x25) {
        uVar2 = uVar3 - 0x21 & 0xff;
        if (uVar2 < 0x20) {
          if (-1 < (int)((0xd6004fe9U >> uVar2) << 0x1f)) goto LAB_0004ae30;
        }
        else if ((uVar3 != 0x5b) && (uVar3 != 0x5d)) goto LAB_0004ae30;
        goto LAB_0004ae96;
      }
      if (((pbVar4[1] - 0x30 < 10) || ((pbVar4[1] & 0xffffffdf) - 0x41 < 6)) &&
         ((pbVar4[2] - 0x30 < 10 || ((pbVar4[2] & 0xffffffdf) - 0x41 < 6)))) goto LAB_0004ae76;
LAB_0004ae30:
      if (param_1 == 0) goto LAB_0004ae6c;
      if ((-1 < *(int *)(param_1 + 0x24) << 0x1f) ||
         (((2 < uVar3 - 0x7b && ((uVar3 & 0xfd) != 0x5c)) && (uVar3 != 0x60)))) {
        if (*(int *)(param_1 + 0x20) != 0) {
          (*xmlFree)();
          uVar3 = extraout_r3;
        }
        if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
          uVar1 = xmlURIUnescapeString(*param_2,(int)pbVar4 - *param_2,0,uVar3,param_4);
        }
        else {
          uVar1 = xmlStrndup();
        }
        *(undefined4 *)(param_1 + 0x20) = uVar1;
LAB_0004ae6c:
        *param_2 = (int)pbVar4;
        return 0;
      }
    }
  }
LAB_0004ae96:
  pbVar4 = pbVar4 + 1;
  goto LAB_0004adda;
}
