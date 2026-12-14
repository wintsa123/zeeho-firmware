// 功能：实现 phy_get_tx_bbswing_8821c：查询、读取或获取所需数据；操作全局量 LAB_000b08be、LAB_000b08fa，根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x2f96、0x2f97。
// 名称：phy_get_tx_bbswing_8821c
// 地址：0xb07a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_get_tx_bbswing_8821c(int param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x4558);
  cVar1 = -*(char *)(param_1 + 0x2f96);
  cVar2 = -*(char *)(param_1 + 0x2f97);
  if (*(char *)(iVar4 + 0x370) != '\0') {
    if (param_2 != 0) {
      if (param_2 != 1) {
        *(undefined1 *)(iVar4 + 0x6c51) = 0xfd;
        *(undefined1 *)(iVar4 + 0x6c52) = 0xfd;
        return 0x16a;
      }
      *(char *)(iVar4 + 0x6c52) = cVar2;
      if (cVar2 == '\0') {
        return 0x200;
      }
      if (cVar2 == -3) {
        return 0x16a;
      }
      if (cVar2 == -6) {
        return 0x101;
      }
      if (cVar2 == -9) {
        return 0xb6;
      }
      if (*(char *)(iVar4 + 0x40a8) == '\0') {
        *(undefined1 *)(iVar4 + 0x6c52) = 0;
        return 0x200;
      }
      *(undefined1 *)(iVar4 + 0x6c52) = 0xfd;
      return 0x16a;
    }
    *(char *)(iVar4 + 0x6c51) = cVar1;
    if (cVar1 == '\0') {
      return 0x200;
    }
    if (cVar1 == -3) {
      return 0x16a;
    }
    if (cVar1 == -6) {
      return 0x101;
    }
    if (cVar1 == -9) {
      return 0xb6;
    }
    if (*(char *)(iVar4 + 0x40a6) == '\0') {
      *(undefined1 *)(iVar4 + 0x6c51) = 0;
      return 0x200;
    }
    *(undefined1 *)(iVar4 + 0x6c51) = 0xfd;
    return 0x16a;
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x2f96) == -1) {
      bVar3 = *(byte *)(iVar4 + 0x78e);
    }
    else {
      if (cVar1 == '\0') goto LAB_000b08be;
      if (cVar1 == -3) {
        bVar3 = 0x55;
      }
      else if (cVar1 == -6) {
        bVar3 = 0xaa;
      }
      else {
        if (cVar1 != -9) goto LAB_000b08be;
        bVar3 = 0xff;
      }
    }
    if ((param_3 != 0) || (bVar3 = bVar3 & 3, bVar3 == 0)) {
LAB_000b08be:
      *(undefined1 *)(iVar4 + 0x6c51) = 0;
      return 0x200;
    }
  }
  else {
    if (*(char *)(param_1 + 0x2f97) == -1) {
      bVar3 = *(byte *)(iVar4 + 0x78f);
    }
    else {
      if (cVar2 == '\0') goto LAB_000b08fa;
      if (cVar2 == -3) {
        if (param_3 != 0) goto LAB_000b08fa;
        goto LAB_000b094a;
      }
      if (cVar2 == -6) {
        if (param_3 != 0) goto LAB_000b08fa;
        goto LAB_000b095e;
      }
      if (cVar2 != -9) goto LAB_000b08fa;
      bVar3 = 0xff;
    }
    if ((param_3 != 0) || (bVar3 = bVar3 & 3, bVar3 == 0)) {
LAB_000b08fa:
      *(undefined1 *)(iVar4 + 0x6c52) = 0;
      return 0x200;
    }
  }
  if (bVar3 != 1) {
    if (bVar3 != 2) {
      if (param_2 == 0) {
        *(undefined1 *)(iVar4 + 0x6c51) = 0xf7;
        return 0xb6;
      }
      *(undefined1 *)(iVar4 + 0x6c52) = 0xf7;
      return 0xb6;
    }
    if (param_2 == 0) {
      *(undefined1 *)(iVar4 + 0x6c51) = 0xfa;
      return 0x101;
    }
LAB_000b095e:
    *(undefined1 *)(iVar4 + 0x6c52) = 0xfa;
    return 0x101;
  }
  if (param_2 == 0) {
    *(undefined1 *)(iVar4 + 0x6c51) = 0xfd;
    return 0x16a;
  }
LAB_000b094a:
  *(undefined1 *)(iVar4 + 0x6c52) = 0xfd;
  return 0x16a;
}
