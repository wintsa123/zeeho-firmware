// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、SBORROW4、FUN_00097b00、avio_size，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00062bee，根据条件分支处理。
// 名称：FUN_00062b28
// 地址：0x62b28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00062b28(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint local_8c;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_58;
  int local_38;
  undefined4 local_34;

  iVar7 = *(int *)(param_1 + 0xc);
  uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x110) + 0x10);
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar9 = 0x114;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    uVar1 = 0xffffffff;
    iVar3 = 0x7fffffff;
    iVar9 = 0;
    iVar2 = iVar7;
    do {
      if (*(int *)(iVar2 + 0x118) == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","tmpq->nb_subs","libavformat/mpeg.c",0x366);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar6 = *(int *)(iVar2 + 0x120) * 0x50 + *(int *)(iVar2 + 0x114);
      uVar5 = *(uint *)(iVar6 + 8);
      iVar6 = *(int *)(iVar6 + 0xc);
      if ((int)((iVar6 - iVar3) - (uint)(uVar5 < uVar1)) < 0 !=
          (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar5 < uVar1)))) {
        iVar3 = iVar6;
        uVar1 = uVar5;
        iVar8 = iVar9;
      }
      iVar9 = iVar9 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar9 != *(int *)(param_1 + 0x18));
    iVar9 = iVar8 * 0x14 + 0x114;
  }
  uVar1 = FUN_00097b00(iVar9 + iVar7);
  if (-1 < (int)uVar1) {
    iVar8 = iVar8 * 0x14 + iVar7;
    if (*(int *)(iVar8 + 0x120) < *(int *)(iVar8 + 0x118)) {
      iVar8 = *(int *)(*(int *)(iVar8 + 0x120) * 0x50 + *(int *)(iVar8 + 0x114) + 0x40) - local_38;
    }
    else {
      lVar12 = avio_size(uVar10);
      if (lVar12 < 0) {
        iVar8 = 0xffff;
      }
      else {
        iVar8 = (int)lVar12 - local_38;
      }
    }
    iVar9 = 0;
    avio_seek(uVar10,auStack_88,local_38,local_34,0);
    av_init_packet(param_2);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    uVar4 = extraout_r1;
LAB_00062bee:
    do {
      iVar3 = avio_seek(uVar10,uVar4,0,0,1);
      uVar11 = FUN_00061f54(*(undefined4 *)(iVar7 + 0x110),0,&local_8c,auStack_88,auStack_80);
      uVar1 = (uint)uVar11;
      if ((int)uVar1 < 0) {
        if (*(int *)(param_2 + 0x1c) == 0) {
LAB_00062cc2:
          av_free_packet(param_2);
          av_free_packet(auStack_78);
          return uVar1;
        }
        break;
      }
      uVar5 = uVar1 & 0xffff;
      iVar2 = avio_seek(uVar10,(int)((ulonglong)uVar11 >> 0x20),0,0,1);
      iVar9 = iVar9 + (uVar1 - iVar3) + iVar2;
      if ((iVar8 < iVar9) || ((local_8c & 0x1f) != local_58)) break;
      uVar1 = av_grow_packet(param_2,uVar5);
      if ((int)uVar1 < 0) goto LAB_00062cc2;
      uVar11 = avio_read(uVar10,(*(int *)(param_2 + 0x1c) - uVar5) + *(int *)(param_2 + 0x18),uVar5)
      ;
      uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar5 <= (int)uVar11) {
        if (iVar8 <= iVar9) break;
        goto LAB_00062bee;
      }
      *(uint *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) - (uVar5 - (int)uVar11);
    } while (iVar9 < iVar8);
    *(undefined4 *)(param_2 + 0x10) = local_70;
    *(undefined4 *)(param_2 + 0x14) = uStack_6c;
    *(undefined4 *)(param_2 + 8) = local_70;
    *(undefined4 *)(param_2 + 0xc) = uStack_6c;
    uVar1 = 0;
    *(uint *)(param_2 + 0x20) = local_58;
    *(int *)(param_2 + 0x40) = local_38;
    *(undefined4 *)(param_2 + 0x44) = local_34;
    av_free_packet(auStack_78);
  }
  return uVar1;
}
