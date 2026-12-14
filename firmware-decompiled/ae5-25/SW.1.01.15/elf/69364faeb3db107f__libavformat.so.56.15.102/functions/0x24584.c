// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_seek、avio_rl16、av_get_packet、avio_skip，操作全局量 LAB_00024602、LAB_000245bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024584
// 地址：0x24584
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00024584(int param_1,int param_2)

{
  uint uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;

  iVar5 = *(int *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = avio_feof(uVar6);
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    iVar3 = *(int *)(iVar5 + 0xc0c);
    if (-1 < iVar3) {
      if ((int)*(uint *)(iVar5 + 0xc10) < 0) goto LAB_00024602;
      iVar4 = iVar3 * 0xc + iVar5;
      uVar1 = *(uint *)(iVar4 + 0x10);
      if (uVar1 <= *(uint *)(iVar5 + 0xc10)) {
LAB_000245bc:
        uVar1 = uVar1 + *(int *)(iVar4 + 0xc);
        if (*(uint *)(iVar5 + 4) <= uVar1) {
          *(undefined4 *)(iVar5 + 0xc0c) = 0xdfb9b0bb;
          return -0x20464f45;
        }
        iVar3 = 0;
        iVar2 = iVar5;
        do {
          if (*(int *)(iVar2 + 0x10) != 0) {
            iVar4 = *(int *)(iVar2 + 0xc);
            if ((iVar4 <= (int)uVar1) && (uVar1 < (uint)(*(int *)(iVar2 + 0x10) + iVar4)))
            goto code_r0x000245f6;
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0xc;
          if (iVar3 == 0x100) {
            *(undefined4 *)(iVar5 + 0xc0c) = 0xbebbb1b7;
            return -0x41444e49;
          }
        } while( true );
      }
LAB_00024642:
      iVar3 = avio_seek(uVar6,1,0,0,1);
      iVar2 = *(int *)(iVar5 + 8) + *(int *)(iVar5 + 0xc0c) * 0x10000 + 0x608 +
              *(int *)(iVar5 + 0xc10) * 2;
      avio_seek(uVar6,*(int *)(iVar5 + 0xc10),iVar2,iVar2 >> 0x1f,0);
      uVar7 = avio_rl16(uVar6);
      avio_seek(uVar6,(int)((ulonglong)uVar7 >> 0x20),iVar3,iVar3 >> 0x1f,0);
      iVar3 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,(int)uVar7);
      *(int *)(param_2 + 0x1c) = iVar3;
      if (-1 < iVar3) {
        iVar3 = 0;
        iVar2 = *(int *)(iVar5 + 0xc10);
        if (iVar2 + *(int *)(iVar4 + 0xc) == 0) {
          *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
        }
        *(int *)(iVar5 + 0xc10) = iVar2 + 1;
      }
    }
  }
  else {
    iVar3 = -5;
  }
  return iVar3;
code_r0x000245f6:
  *(int *)(iVar5 + 0xc0c) = iVar3;
  *(undefined4 *)(iVar5 + 0xc10) = 0xffffffff;
LAB_00024602:
  iVar2 = *(int *)(iVar5 + 8) + 0x600 + iVar3 * 0x10000;
  avio_seek(uVar6,iVar4,iVar2,iVar2 >> 0x1f,0);
  avio_skip(uVar6,extraout_r1,(*(int *)(iVar3 * 0xc + iVar5 + 0x10) + 4) * 2,0);
  iVar4 = iVar3 * 0xc + iVar5;
  *(undefined4 *)(iVar5 + 0xc10) = 0;
  uVar1 = 0;
  if (*(int *)(iVar4 + 0x10) != 0) goto LAB_00024642;
  goto LAB_000245bc;
}
