// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_strstart、strtol、memcpy、avpriv_set_pts_info，使用字符串 "stream:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086de0
// 地址：0x86de0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00086de0(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *local_24;

  if ((-1 < param_2) &&
     (local_24 = param_4, iVar1 = av_strstart(param_4,"stream:",&local_24), iVar1 != 0)) {
    iVar8 = *(int *)(param_1 + 0xc);
    iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    lVar2 = strtol(local_24,(char **)0x0,10);
    iVar1 = *(int *)(iVar8 + 0x126c);
    *(long *)(iVar6 + 4) = lVar2;
    if ((iVar1 != 0) && (uVar4 = *(uint *)(iVar1 + 0x18), uVar4 != 0)) {
      iVar6 = *(int *)(iVar1 + 0x1c);
      iVar1 = *(int *)(param_1 + 0x1c);
      uVar7 = 0;
      do {
        while( true ) {
          iVar5 = *(int *)(iVar1 + param_2 * 4);
          iVar3 = *(int *)(iVar6 + uVar7 * 4);
          if (*(int *)(iVar5 + 4) != *(int *)(iVar3 + 4)) break;
          memcpy(*(void **)(iVar5 + 8),*(void **)(iVar3 + 8),0x3d8);
          iVar6 = *(int *)(iVar6 + uVar7 * 4);
          iVar1 = *(int *)(iVar1 + param_2 * 4);
          uVar7 = uVar7 + 1;
          iVar3 = *(int *)(iVar6 + 8);
          *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(iVar6 + 0xf4);
          *(undefined4 *)(iVar3 + 0x60) = 0;
          *(undefined4 *)(iVar3 + 100) = 0;
          avpriv_set_pts_info(iVar1,0x20,1,1000);
          iVar1 = *(int *)(iVar8 + 0x126c);
          uVar4 = *(uint *)(iVar1 + 0x18);
          if (uVar4 <= uVar7) {
            return 0;
          }
          iVar6 = *(int *)(iVar1 + 0x1c);
          iVar1 = *(int *)(param_1 + 0x1c);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
  }
  return 0;
}
