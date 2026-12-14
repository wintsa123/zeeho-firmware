// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_log、differ，使用字符串 "Unknown packing mode."，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0005155c
// 地址：0x5155c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0005155c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar5 = *param_1;
  iVar8 = *(int *)(iVar5 + 0x2c);
  iVar3 = **(int **)(iVar5 + 0x10);
  iVar2 = (*(int **)(iVar5 + 0x10))[1];
  iVar6 = *(int *)(iVar3 + 0x14);
  iVar7 = *(int *)(iVar3 + 0x18);
  iVar4 = *(int *)(iVar3 + 0x38);
  iVar3 = *(int *)(iVar3 + 0x3c);
  if ((*(int *)(iVar2 + 0x14) == iVar6) && (*(int *)(iVar2 + 0x18) == iVar7)) {
    iVar9 = *(int *)(iVar2 + 0x38);
    iVar2 = *(int *)(iVar2 + 0x3c);
    if (((longlong)iVar9 * (longlong)iVar3 == (longlong)iVar4 * (longlong)iVar2) &&
       ((iVar3 != 0 && iVar2 != 0 ||
        ((iVar9 != 0 && iVar4 != 0 && (iVar4 >> 0x1f == iVar9 >> 0x1f)))))) {
      iVar2 = av_pix_fmt_desc_get(param_1[0xd]);
      *(int *)(iVar8 + 4) = iVar2;
      if (iVar2 == 0) {
        uVar1 = 0xdeb8aabe;
      }
      else {
        switch(*(undefined4 *)(iVar8 + 8)) {
        case 1:
        case 7:
          iVar6 = iVar6 << 1;
          break;
        case 2:
        case 6:
          iVar7 = iVar7 << 1;
          break;
        case 3:
          iVar3 = iVar3 << 1;
          *(undefined4 *)(iVar8 + 0x18) = 0;
          *(undefined4 *)(iVar8 + 0x1c) = 0x80000000;
          break;
        default:
          av_log(iVar5,0x10,"Unknown packing mode.");
          return 0xbebbb1b7;
        }
        uVar1 = 0;
        param_1[5] = iVar6;
        param_1[6] = iVar7;
        param_1[0xe] = iVar4;
        param_1[0xf] = iVar3;
      }
    }
    else {
      av_log(iVar5,0x10,"Left and right framerates differ (%d/%d vs %d/%d).\n",iVar4,iVar3,iVar9,
             iVar2);
      uVar1 = 0xbebbb1b7;
    }
  }
  else {
    av_log(iVar5,0x10,"Left and right sizes differ (%dx%d vs %dx%d).\n",iVar6,iVar7,
           *(int *)(iVar2 + 0x14),*(int *)(iVar2 + 0x18));
    uVar1 = 0xbebbb1b7;
  }
  return uVar1;
}
