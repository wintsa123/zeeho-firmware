// 功能：实现 xmlNodeBufGetContent：查询、读取或获取所需数据；调用 xmlBufferCat、xmlGetDocEntity，操作全局量 LAB_000453d0，按多分支选择处理路径，包含循环遍历。
// 名称：xmlNodeBufGetContent
// 地址：0x4539a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNodeBufGetContent(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if ((param_2 == 0) || (param_1 == 0)) {
    return 0xffffffff;
  }
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
  case 0xb:
    iVar4 = param_2;
    do {
      uVar2 = *(uint *)(iVar4 + 4);
      if (uVar2 < 5) {
        if ((2 < uVar2) && (*(int *)(iVar4 + 0x28) != 0)) {
          xmlBufferCat(param_1);
        }
      }
      else if (uVar2 == 5) {
        xmlNodeBufGetContent(param_1,iVar4);
      }
      iVar3 = *(int *)(iVar4 + 0xc);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0x11)) {
        while( true ) {
          if (param_2 == iVar4) {
            return 0;
          }
          iVar3 = *(int *)(iVar4 + 0x18);
          if (iVar3 != 0) break;
          iVar4 = *(int *)(iVar4 + 0x14);
          if (iVar4 == 0) {
            return 0;
          }
        }
      }
      iVar4 = iVar3;
    } while( true );
  case 2:
    for (iVar4 = *(int *)(param_2 + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
      if (*(int *)(iVar4 + 4) == 3) {
        xmlBufferCat(param_1,*(undefined4 *)(iVar4 + 0x28));
      }
      else {
        xmlNodeBufGetContent(param_1,iVar4);
      }
    }
    break;
  case 3:
  case 4:
  case 7:
  case 8:
    uVar1 = *(undefined4 *)(param_2 + 0x28);
    goto LAB_000453d0;
  case 5:
    iVar4 = xmlGetDocEntity(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 8));
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    for (iVar4 = *(int *)(iVar4 + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
      xmlNodeBufGetContent(param_1,iVar4);
    }
    break;
  case 9:
  case 0xd:
  case 0x15:
    for (iVar4 = *(int *)(param_2 + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
      if ((*(int *)(iVar4 + 4) == 1) || (*(int *)(iVar4 + 4) - 3U < 2)) {
        xmlNodeBufGetContent(param_1,iVar4);
      }
    }
    break;
  case 0x12:
    uVar1 = *(undefined4 *)(param_2 + 8);
LAB_000453d0:
    xmlBufferCat(param_1,uVar1);
  }
  return 0;
}
