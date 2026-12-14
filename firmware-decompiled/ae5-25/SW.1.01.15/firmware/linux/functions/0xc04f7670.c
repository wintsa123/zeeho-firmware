// 功能：读取指定名称的 nval 属性值：找到条目后解析其长度并从名称后拷贝值到输出缓冲（限制缓冲大小），返回实际值长度；找不到返回 0xffffffc3，缓冲不足返回 0xffffffde。
// 名称：nval_get
// 地址：0xc04f7670
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t nval_get(undefined4 param_1,int param_2,int param_3,undefined4 param_4,void *param_5,
               int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  bool bVar7;
  size_t asStack_1c [2];

  iVar3 = nval_find();
  bVar7 = iVar3 == 0;
  if (-1 < iVar3) {
    bVar7 = param_3 == iVar3;
  }
  if (!bVar7 && (-1 < iVar3 && iVar3 <= param_3)) {
    asStack_1c[0] = *(size_t *)(param_2 + iVar3);
    yaffs_do_endian_s32(param_1,asStack_1c);
    iVar3 = iVar3 + 4;
    pcVar5 = (char *)(param_2 + iVar3);
    iVar4 = asStack_1c[0] - 4;
    if (*(char *)(param_2 + iVar3) != '\0') {
      bVar7 = param_3 == iVar3;
      iVar2 = param_3 - iVar3;
      if (param_3 > iVar3) {
        bVar7 = iVar4 == 0;
        iVar2 = iVar4;
      }
      if (!bVar7 && iVar2 < 0 == (param_3 <= iVar3 && SBORROW4(param_3,iVar3))) {
        iVar2 = asStack_1c[0] - 5;
        do {
          iVar4 = iVar2;
          pcVar5 = pcVar5 + 1;
          iVar3 = iVar3 + 1;
          if (*pcVar5 == '\0') break;
          bVar7 = param_3 == iVar3;
          iVar1 = param_3 - iVar3;
          if (param_3 > iVar3) {
            bVar7 = iVar4 == 0;
            iVar1 = iVar4;
          }
          iVar2 = iVar4 + -1;
        } while (!bVar7 && iVar1 < 0 == (param_3 <= iVar3 && SBORROW4(param_3,iVar3)));
      }
    }
    sVar6 = iVar4 - 1;
    if (param_6 == 0) {
      return sVar6;
    }
    iVar3 = iVar3 + 1;
    if ((int)sVar6 <= param_6) {
      asStack_1c[0] = sVar6;
      mmiocpy(param_5,(void *)(param_2 + iVar3),sVar6);
      return sVar6;
    }
  }
  if (iVar3 < 0) {
    sVar6 = 0xffffffc3;
  }
  else {
    sVar6 = 0xffffffde;
  }
  return sVar6;
}
