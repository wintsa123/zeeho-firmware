// 功能：内部函数：中止执行流程或报告断言失败；调用 avio_seek、SBORROW4、av_get_packet、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00049b1a，根据条件分支处理。
// 名称：FUN_00049a58
// 地址：0x49a58
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00049a58(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;

  iVar8 = *(int *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar9 = **(int **)(param_1 + 0x1c);
  lVar10 = avio_seek(uVar7,param_2,0,0,1);
  iVar1 = (int)((ulonglong)lVar10 >> 0x20);
  uVar2 = (uint)lVar10;
  uVar3 = *(uint *)(iVar8 + 0x10);
  iVar5 = *(int *)(iVar8 + 0x14);
  if ((int)((iVar1 - iVar5) - (uint)(uVar2 < uVar3)) < 0 ==
      (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)(uVar2 < uVar3)))) {
    return 0xdfb9b0bb;
  }
  iVar9 = *(int *)(iVar9 + 8);
  if (*(int *)(iVar9 + 8) == 1) {
    if (*(int *)(iVar9 + 0x34) == 0x4455414d || *(int *)(iVar9 + 0x34) == 0x20445344) {
      uVar4 = uVar3 - uVar2;
      iVar5 = (iVar5 - iVar1) - (uint)(uVar3 < uVar2);
      uVar2 = *(int *)(iVar9 + 0x1b0) << 10;
      iVar1 = (int)uVar2 >> 0x1f;
      if ((int)((iVar5 - iVar1) - (uint)(uVar4 < uVar2)) < 0 !=
          (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)(uVar4 < uVar2)))) {
        uVar2 = uVar4;
      }
      uVar2 = av_get_packet(uVar7,param_2,uVar2);
    }
    else {
      uVar2 = av_get_packet(uVar7,param_2,*(undefined4 *)(iVar8 + 0x18));
    }
    if (lVar10 == *(longlong *)(iVar8 + 8)) goto LAB_00049b1a;
  }
  else {
    if (*(int *)(iVar9 + 8) != 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavformat/iff.c",0x2e5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar1 = av_new_packet(param_2,*(int *)(iVar8 + 0x18) + 2);
    if (iVar1 < 0) {
      return 0xfffffff4;
    }
    puVar6 = *(undefined1 **)(param_2 + 0x18);
    *puVar6 = 0;
    puVar6[1] = 2;
    uVar2 = avio_read(uVar7,puVar6 + 2,*(undefined4 *)(iVar8 + 0x18));
    if ((int)uVar2 < 0) {
      av_free_packet(param_2);
      if (lVar10 != *(longlong *)(iVar8 + 8)) {
        return uVar2;
      }
    }
    else {
      if (uVar2 < *(uint *)(iVar8 + 0x18)) {
        av_shrink_packet(param_2,uVar2 + 2);
      }
      if (lVar10 != *(longlong *)(iVar8 + 8)) goto LAB_00049ad8;
    }
LAB_00049b1a:
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  }
  if ((int)uVar2 < 0) {
    return uVar2;
  }
LAB_00049ad8:
  *(undefined4 *)(param_2 + 0x20) = 0;
  return uVar2;
}
