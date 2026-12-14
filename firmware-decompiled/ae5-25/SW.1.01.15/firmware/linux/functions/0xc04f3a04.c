// 功能：从 dev 的 chunk 缓存中申请一项：优先取空闲槽，否则选最久未使用的未锁定项，若该项带脏标志则先 yaffs_wr_data_obj 回写并清除对象绑定。
// 名称：yaffs_grab_chunk_cache
// 地址：0xc04f3a04
// 组件：Linux
// 反编译器：Ghidra 12.2

int * yaffs_grab_chunk_cache(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  iVar4 = *(int *)(param_1 + 0x20);
  piVar3 = (int *)0x0;
  if (iVar4 != 0) {
    piVar1 = *(int **)(param_1 + 0xdb4);
    iVar2 = 0;
    piVar3 = piVar1;
    do {
      iVar2 = iVar2 + 1;
      if (*piVar3 == 0) {
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
        break;
      }
      piVar3 = piVar3 + 7;
    } while (iVar4 != iVar2);
    iVar2 = -1;
    piVar5 = piVar1 + iVar4 * 7;
    piVar3 = (int *)0x0;
    do {
      if (((*piVar1 != 0) && (piVar1[5] == 0)) && (piVar3 == (int *)0x0 || piVar1[2] < iVar2)) {
        iVar2 = piVar1[2];
        piVar3 = piVar1;
      }
      piVar1 = piVar1 + 7;
    } while (piVar1 != piVar5);
    if ((piVar3 != (int *)0x0) && (piVar3[5] == 0)) {
      if (piVar3[3] != 0) {
        yaffs_wr_data_obj(*piVar3,piVar3[1],piVar3[6],piVar3[4],1);
        piVar3[3] = 0;
      }
      *piVar3 = 0;
      return piVar3;
    }
  }
  return piVar3;
}
