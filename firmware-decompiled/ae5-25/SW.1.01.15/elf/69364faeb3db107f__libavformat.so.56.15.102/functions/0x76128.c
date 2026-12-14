// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、av_malloc、FUN_0009f3a4、avpriv_set_pts_info、av_free，使用字符串 "CELT"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076128
// 地址：0x76128
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00076128(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *__s1;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar2 = **(int **)(param_1 + 0xc) + param_2 * 400;
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar7 = *(int *)(iVar2 + 0x10);
  piVar5 = *(int **)(iVar2 + 0x188);
  __s1 = (void *)(*(int *)(**(int **)(param_1 + 0xc) + param_2 * 400) + *(int *)(iVar2 + 0xc));
  if ((iVar7 == 0x3c) && (iVar1 = memcmp(__s1,"CELT    ",8), iVar1 == 0)) {
    piVar5 = (int *)av_malloc(4);
    if (piVar5 == (int *)0x0) {
      uVar6 = 0xfffffff4;
    }
    else {
      iVar7 = FUN_0009f3a4(*(undefined4 *)(iVar4 + 8),8);
      if (-1 < iVar7) {
        iVar1 = *(int *)((int)__s1 + 0x24);
        uVar9 = *(undefined4 *)((int)__s1 + 0x28);
        iVar7 = *(int *)(iVar4 + 8);
        uVar6 = *(undefined4 *)((int)__s1 + 0x1c);
        uVar8 = *(undefined4 *)((int)__s1 + 0x30);
        iVar3 = *(int *)((int)__s1 + 0x38);
        *(char **)(iVar7 + 0x30) = "IBC_2.7";
        *(int *)(iVar7 + 0x19c) = iVar1;
        *(undefined4 *)(iVar7 + 0x1a0) = uVar9;
        *(undefined4 *)(iVar7 + 8) = 1;
        if (iVar1 != 0) {
          avpriv_set_pts_info(iVar4,0x40);
        }
        uVar9 = *(undefined4 *)(iVar2 + 0x188);
        *piVar5 = iVar3 + 1;
        av_free(uVar9);
        iVar7 = *(int *)(iVar4 + 8);
        *(int **)(iVar2 + 0x188) = piVar5;
        **(undefined4 **)(iVar7 + 0x60) = uVar8;
        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 8) + 0x60) + 4) = uVar6;
        return 1;
      }
      av_free(piVar5);
      uVar6 = 0xfffffff4;
    }
  }
  else {
    uVar6 = 0;
    if ((piVar5 != (int *)0x0) && (uVar6 = 0, *piVar5 != 0)) {
      FUN_00077afc(param_1,iVar4,__s1,iVar7,param_4);
      *piVar5 = *piVar5 + -1;
      return 1;
    }
  }
  return uVar6;
}
